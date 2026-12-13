/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_LoadItemDataNow_NOICON_wrapper_10136070.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"

uint32_t CTkItemData_LoadItemDataNow_NOICON_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t1, eax, (XI_GLOBAL(uint32_t, 0x10621808u)), in_edi, edx, in_esi, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t3 = machine_edx;
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10136090;
    }
    eax = t2;
    return eax & 0xffffff00u;
L_10136090: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (0))));
    t4 = xi_ld8(XI_PTR(unsigned char *, arg2) + (2));
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)((uint8_t)t4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((arg3 << 2u & 0xfdu) | 1u));
    return ((eax | t4) & 0xffffff00u) | 1u;
    return eax;
}
