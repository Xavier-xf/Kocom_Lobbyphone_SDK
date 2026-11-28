/* SPDX-License-Identifier: GPL-2.0+ */
#ifndef DEVICE_UPGRADE_H
#define DEVICE_UPGRADE_H

/* Return 1 when the request owns this boot, including a retained result. */
int device_upgrade_internal(void);
int device_upgrade_cloud(void);
/* SD recovery must replace all system partitions after an interrupted write. */
void device_upgrade_sd_begin(void);
int device_upgrade_sd_override_needed(void);
void device_upgrade_sd_full_begin(void);
int device_upgrade_sd_full_active(void);
int device_upgrade_sd_full_ready(void);
int device_upgrade_sd_full_complete(void);
void device_upgrade_sd_abort(void);
int device_upgrade_sd_recovery_required(void);
void device_upgrade_sd_checked(const char *partition);
int device_upgrade_sd_ready(void);
int device_upgrade_sd_complete(void);
void device_upgrade_fdt(void *blob);

#endif
