/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCliinitProc_100ef0e0.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "NetCellFont_UpdateSession_100f9d50.h"
#include "XiErrDispose_100182e0.h"
#include "net_connection_timeout_poll_100edeb0.h"

uint32_t gcLoginCliinitProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_48;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100ef13eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_100ef13e;
    case 0x100ef147u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_100ef147;
    case 0x100ef14eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_100ef14e;
    case 0x100ef157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100ef157;
    case 0x100ef161u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100ef161;
    case 0x100ef16bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100ef16b;
    case 0x100ef16fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100ef16f;
    case 0x100ef174u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100ef174;
    case 0x100ef189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100ef189;
    default: break;
    }
E_100ef0e0:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x100ef1a0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x100ef450u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x100ef4b0u));
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_48 = in_esi;
        goto L_100ef174;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100ef13e:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u) goto L_100ef14e;
E_100ef147:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    *out_eax = (NetCellFont_ResetCounter(), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
L_100ef157: ;
E_100ef157:
    if (xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld32(XI_PTR(unsigned char *, edx) + (0)) * 4u - 0x44u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld32(XI_PTR(unsigned char *, edx) + (0)) * 4u - 0x44u));
E_100ef16b:
        esi = arg1;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld32(XI_PTR(unsigned char *, edx) + (0)) * 4u - 0x44u));
E_100ef161:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edx));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
        esi = t6;
    }
E_100ef16f:
    if (esi != 0xffffffffu) goto L_100ef189;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
L_100ef174: ;
E_100ef174:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xbb9u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t9 = (XiErrDispose(0xbb9u, 0u, 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    return 0xffffffffu;
L_100ef14e: ;
E_100ef14e:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t3 = net_connection_timeout_poll();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_48 = in_esi;
        goto L_100ef174;
    }
    ecx = t4;
    edx = t5;
    goto L_100ef157;
L_100ef189: ;
E_100ef189:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    *out_eax = (NetCellFont_UpdateSession((*out_eax), 0u, 0u, 0u, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    return esi;
    return eax;
}
