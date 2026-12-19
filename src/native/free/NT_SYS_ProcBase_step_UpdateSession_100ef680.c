/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_ProcBase_step_UpdateSession_100ef680.h"
#include "NetCellFont_UpdateSession_100f9d50.h"

uint32_t NT_SYS_ProcBase_step_UpdateSession(uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x100ef6f0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x100ef730u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x100ef750u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x100ef770u));
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u) goto L_100ef6b3;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    return 0xffffffffu;
L_100ef6b3: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u - 0x10u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u - 0x10u));
        goto L_100ef6d6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u - 0x10u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    (NetCellFont_UpdateSession((*out_eax), 0u, 0u, (*out_ecx), 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return t1;
L_100ef6d6: ;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (NetCellFont_UpdateSession((*out_eax), 0u, 0u, (*out_ecx), 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return arg1;
    return eax;
}
