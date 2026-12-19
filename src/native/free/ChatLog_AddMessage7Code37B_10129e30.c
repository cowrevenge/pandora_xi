/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage_10127c00.h"

uint32_t ChatLog_AddMessage7Code37B(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((int32_t)arg_0x4 < 0)
    {
        eax = arg_0x4;
        goto L_10129e73;
    }
    eax = arg_0x4;
    if ((int32_t)eax >= 201) goto L_10129e73;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    arg_0x4 = (uint32_t)(0x7bu);
    arg_0x5 = (uint32_t)(3u);
    arg_0x6 = (uint32_t)(0u);
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t1 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 7u, (uint32_t)(uintptr_t)(eax));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)(ChatLog_AddMessage(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0u, 1u, 0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t4 = machine_edx;
    *out_edx = t4;
    return t3;
L_10129e73: ;
    return eax & 0xffffff00u;
    return eax;
}
