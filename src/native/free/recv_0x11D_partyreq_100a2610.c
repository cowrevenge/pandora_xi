/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x11D_partyreq_100a2610.h"
#include "YkWndPartyList_RecvGroupSolicitReq_shared_step_101cc590.h"
#include "YkWndSearchList_wraps_AddMsg_shared_step_1018de60.h"
#include "recv_0x11D_partyreq_step_ntGameTimeGet_1018dd40.h"

uint32_t recv_0x11D_partyreq(unsigned char *self, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[268];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 228;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) & 1u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (28));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t1));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-200), xi_ld32(pnx_sp0 + (-160)));
        (YkWndPartyList_RecvGroupSolicitReq_shared_step(t1, &pnx_callee_eax), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        ecx = t2;
        edx = t3;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (11)) == 0u) goto L_100a269d;
    eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (11));
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_100a2715;
    }
    eax = eax - 1u;
    if ((XI_GLOBAL(uint32_t, 0x10662690u)) == 0u) goto L_100a2715;
    ecx = (XI_GLOBAL(uint32_t, 0x10662690u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg3 + 0xcu));
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
    t4 = YkWndSearchList_wraps_AddMsg_shared_step(XI_CAST(unsigned char *, ecx), arg3 + 0xcu, 0u, edx);
    t5 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100a2715;
    }
    eax = t4;
    edx = t5;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg3 + 0xcu));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x78u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10153180u)((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), 0x80u, 0xau, 0x78u, 1u, arg3 + 0xcu);
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
L_100a270a: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10127c00u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), 0u, 1u, 0u);
    t12 = machine_edx;
    eax = t11;
    edx = t12;
L_100a2715: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a269d: ;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg3 + 0xcu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
    t6 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100e0a50u)(arg3 + 0xcu);
    t7 = machine_edx;
    if (t6 != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_100a2715;
    }
    eax = t6;
    edx = t7;
    if ((XI_GLOBAL(uint32_t, 0x10662690u)) == 0u) goto L_100a2715;
    ecx = (XI_GLOBAL(uint32_t, 0x10662690u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg3 + 0xcu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
    t8 = (recv_0x11D_partyreq_step_ntGameTimeGet(ecx, arg3 + 0xcu, eax, ecx, edx, &pnx_callee_eax), 0u);
    t9 = machine_edx;
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        goto L_100a2715;
    }
    eax = t8;
    edx = t9;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg3 + 0xcu));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100da580u)((uint32_t)(uintptr_t)(pnx_sp0 + (-152)), 0x16u, arg3 + 0xcu);
    t10 = in_ecx;
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x77u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-172)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10153180u)((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), 0x80u, 0xau, 0x77u, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-152)));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    goto L_100a270a;
    return eax;
}
