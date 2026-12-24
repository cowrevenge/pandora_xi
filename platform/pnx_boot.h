/* platform/pnx_boot.h - the boot seam contract between host64, pnx_boot.c and the generated
 * pnx_bootlist.c (gen_bootlist.py owns the list; order comes from notes/BOOTGRAPH.csv). */
#ifndef PNX_BOOT_H
#define PNX_BOOT_H
#include <stdint.h>

typedef int (*pnx_boot_unit_fn)(void);

struct pnx_boot_item { uint32_t entry; pnx_boot_unit_fn fn; };

extern const struct pnx_boot_item pnx_bootlist[];
extern const unsigned pnx_bootlist_n;

/* installed by host64 (GetProcAddress) BEFORE pnx_boot: the guest-door handler. */
extern uint32_t (*pnx_gcall_at_impl)(uint32_t esp, uint32_t target, uint32_t mask,
                                     uint32_t eax, uint32_t ecx, uint32_t edx,
                                     unsigned n, const uint32_t *args);

#endif /* PNX_BOOT_H */
