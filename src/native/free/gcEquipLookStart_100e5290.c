/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcEquipLookStart_100e5290.h"
#include "gcEquipLookNext_100e52c0.h"

uint32_t gcEquipLookStart(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100e52b9;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, eax) + (105172), (uint32_t)(0u));
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19a54u;
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t2) + (105176), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (gcEquipLookNext((uint32_t *)(uintptr_t)(out_eax)), *out_eax);
L_100e52b9: ;
    return 0u;
    return eax;
}
