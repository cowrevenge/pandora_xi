/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10079810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_VOLUNTEER_10079810.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "fn_10311ef0_10311ef0.h"
#include "fn_10312031_10312031.h"
#include "gcGmCommandSend_100e8580.h"

uint32_t cmdf_COM_VOLUNTEER(uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-1004), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u)) + 4u)) == 0u)
    {
        edx = in_edx;
        goto L_1007983a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u)) + 4u));
    xi_st32(pnx_sp0 + (-1008), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1012), (uint32_t)(arg2));
    { xi_st32(pnx_sp0 + (-1004), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-1000), (uint32_t)(xi_ld32(pnx_sp0 + (-1000)))); xi_st32(pnx_sp0 + (-996), (uint32_t)(xi_ld32(pnx_sp0 + (-996)))); xi_st32(pnx_sp0 + (-992), (uint32_t)(xi_ld32(pnx_sp0 + (-992)))); xi_st32(pnx_sp0 + (-988), (uint32_t)(xi_ld32(pnx_sp0 + (-988)))); t1 = fn_10311ef0(0u, arg2, eax, eax, reg_edi, in_edx, (*out_esi), eax, (pnx_sp0_src - 0x3f8u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        esi = t1;
        goto L_1007984b;
    }
    edx = t2;
L_1007983a: ;
    *out_edx = edx;
    return -arg3;
L_1007984b: ;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_100798a4;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    *out_edx = edx;
    t3 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, ecx), (*out_edx), out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        ecx = t4;
        edx = t5;
        goto L_100798a4;
    }
    edx = t5;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0xc4u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        ecx = ecx + 0x28u;
    }
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t6 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_100798a4;
    }
    eax = t6;
    ecx = t7;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 0x210u)) == 0u)
    {
        eax = eax + 0x7cu;
    }
    else
    {
        eax = eax + 0x214u;
    }
    xi_st32(pnx_sp0 + (-1008), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1012), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1016), (uint32_t)(0x103580a8u));
    xi_st32(pnx_sp0 + (-1020), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1000))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1000));
    { xi_st32(pnx_sp0 + (-1012), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-1008), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-1004), (uint32_t)(xi_ld32(pnx_sp0 + (-1004)))); pnx_callee_eax = reg_eax; fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1000)), 0x103580a8u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x400u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t9 = (*out_edx);
    edx = t9;
L_100798b7: ;
    xi_st32(pnx_sp0 + (-1008), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1000))));
    *out_edx = edx;
    gcGmCommandSend(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1000)), 0u, (*out_edx), (pnx_sp0_src - 0x3f4u), &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-1004));
    *out_edx = t11;
    return arg3;
L_100798a4: ;
    xi_st32(pnx_sp0 + (-1008), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1012), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-1016), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1000))));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-1008), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-1004), (uint32_t)(xi_ld32(pnx_sp0 + (-1004)))); xi_st32(pnx_sp0 + (-1000), (uint32_t)(xi_ld32(pnx_sp0 + (-1000)))); pnx_callee_eax = reg_eax; fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1000)), 0x1034f7e0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x3fcu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t10 = (*out_edx);
    edx = t10;
    goto L_100798b7;
    return 0u;
}
