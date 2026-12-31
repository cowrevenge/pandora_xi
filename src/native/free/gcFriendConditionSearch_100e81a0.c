/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e81a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendConditionSearch_100e81a0.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "POL_ComIdlePreCreateFunc_100f12c0.h"

uint32_t gcFriendConditionSearch(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1 * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x832u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2092), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2088), (uint32_t)(arg2));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (980)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (980));
        goto L_100e8216;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (980));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    edx = t1;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (1520)) == 0u) goto L_100e8216;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (1520));
    if (eax == 3u) goto L_100e8216;
    if (ecx == 3u) goto L_100e8216;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (POL_ComIdlePreCreateFunc(0xbu, 0x100e8220u, 0x100e82f0u, 0x100e8320u, 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (NetCellFont_InitEntry(t2, 0u, 0u, 0x100e8330u, &pnx_callee_eax), pnx_callee_eax);
    return t5;
L_100e8216: ;
    return 0xffffffffu;
    return eax;
}
