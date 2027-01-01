/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10204af0_10204af0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiStrSnprintfStr_10153180.h"
#include "YkWndPartyList_RecvGroupSolicitReq_shared_step_101cc590.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGroupChangeSet2_10203190.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t YkWndPartySolo1_fn_10204af0(struct YkWndPartySolo1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x8u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_10204c22;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    edi = t1;
    if (xi_ld8(XI_PTR(unsigned char *, edi + 0x26u)) < 0xau) goto L_10204c1d;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
        goto L_10204c1d;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; t4 = (gcGroupChangeSet2(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10664400u)) != 0u)
    {
        ecx = t5;
        edx = t6;
        esi = t4;
    }
    else
    {
        ecx = t5;
        edx = t6;
        esi = t4;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t7 = Allocator_Generic(0x100u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664400u) = (uint32_t)(t7);
        ecx = t8;
        edx = t9;
    }
    if (esi == 0u) goto L_10204bcc;
    eax = edi + 8u;
    ebx = in_ebx;
    ebp = edi + 8u;
    esi = esi + 2u;
L_10204b4d: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld8(XI_PTR(unsigned char *, esi)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        cf = xi_ld8(XI_PTR(unsigned char *, eax)) < xi_ld8(XI_PTR(unsigned char *, esi));
        goto L_10204b75;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
    if ((uint8_t)ecx == 0u) goto L_10204b71;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) != xi_ld8(XI_PTR(unsigned char *, esi + 1u)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        cf = xi_ld8(XI_PTR(unsigned char *, eax + 1u)) < xi_ld8(XI_PTR(unsigned char *, esi + 1u));
        goto L_10204b75;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 1u));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_10204b4d;
    }
L_10204b71: ;
    eax = 0u;
L_10204b7a: ;
    if (eax != 0u) goto L_10204bcc;
    t10 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 0x21u));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t11 = (YkWndPartyList_RecvGroupSolicitReq_shared_step(t10, &pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_edx);
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp)); XiStrSnprintfStr(0x72u, 1u, (XI_GLOBAL(uint32_t, 0x10664400u)), 0x100u, 0xau, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x30u), out_edx); }
    *out_edx = (XI_GLOBAL(uint32_t, 0x10664400u));
    t13 = (XI_GLOBAL(uint32_t, 0x10664400u));
    t14 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x10204aa0u, edi, t13, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    return (t14 & 0xffffff00u) | 1u;
L_10204b75: ;
    eax = -cf + 1u - cf;
    goto L_10204b7a;
L_10204bcc: ;
    t16 = xi_ld8(XI_PTR(unsigned char *, edi + 0x21u));
    { pnx_callee_eax = (*out_eax); t17 = (YkWndPartyList_RecvGroupSolicitReq_shared_step(t16, &pnx_callee_eax), pnx_callee_eax); }
    *out_edx = (XI_GLOBAL(uint32_t, 0x10664400u));
    t18 = (XI_GLOBAL(uint32_t, 0x10664400u));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 8u)); XiStrSnprintfStr(0x71u, 1u, t18, 0x100u, 0xau, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x30u), out_edx); }
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (XI_GLOBAL(uint32_t, 0x10664400u));
    t21 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x10204a50u, edi, t20, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t22 = (*out_edx);
    *out_edx = t22;
    return (t21 & 0xffffff00u) | 1u;
L_10204c1d: ;
    *out_eax = eax;
    *out_edx = edx;
    t23 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
L_10204c22: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
}
