/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10045920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_YmElem_BuildDrawMatrixAndTest_10045920.h"
#include "RegisterWithProcessor_10045d40.h"
#include "fn_103134c6_103134c6.h"

uint32_t YmElem_YmElem_BuildDrawMatrixAndTest(uint32_t pnx_entry, struct YmElem *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x10045934u: eax = machine_eax; self = XI_CAST(struct YmElem *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10045934;
    case 0x10045942u: eax = machine_eax; self = XI_CAST(struct YmElem *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10045942;
    case 0x1004594bu: eax = machine_eax; self = XI_CAST(struct YmElem *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1004594b;
    case 0x1004594fu: eax = machine_eax; self = XI_CAST(struct YmElem *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1004594f;
    case 0x10045953u: eax = machine_eax; self = XI_CAST(struct YmElem *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10045953;
    case 0x10045955u: eax = machine_eax; self = XI_CAST(struct YmElem *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10045955;
    case 0x10045963u: eax = machine_eax; ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct YmElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10045963;
    case 0x1004597bu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmElem *, machine_esi); goto E_1004597b;
    case 0x10045984u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmElem *, machine_esi); goto E_10045984;
    case 0x100459bau: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmElem *, machine_esi); goto E_100459ba;
    case 0x10045a21u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_10045a21;
    case 0x10045a28u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10045a28;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x179u)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x179u));
        loc_1c = in_esi;
        goto L_10045a28;
    }
    E_10045934: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
        loc_1c = in_esi;
        goto L_10045a28;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
    E_10045942: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
    {
        loc_1c = in_esi;
        goto L_10045a28;
    }
    E_1004594b: ;
    if (eax == 0u)
    {
    E_10045953: ;
        eax = 0u;
    }
    else
    {
    E_1004594f: ;
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    E_10045955: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0xdeu)) < 0)
    {
        loc_1c = in_esi;
        goto L_10045a28;
    }
    E_10045963: ;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; (RegisterWithProcessor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x20u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (!(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) >> 0x12u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) >> 0x12u;
        loc_1c = in_esi;
        goto L_10045a28;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) >> 0x12u;
    ecx = t1;
    edx = t2;
    E_1004597b: ;
    if (!((XI_GLOBAL(uint8_t, 0x1047bbf4u)) & 1u))
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bbf4u));
    E_10045984: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10045a30u));
        XI_GLOBAL(uint32_t, 0x1047bc10u) = (uint32_t)(0u);
        XI_GLOBAL(uint8_t, 0x1047bbf4u) = (uint8_t)((uint8_t)(eax | 1u));
        XI_GLOBAL(uint32_t, 0x1047bc14u) = (uint32_t)(0u);
        XI_GLOBAL(uint32_t, 0x1047bc18u) = (uint32_t)(0u);
        fn_103134c6(0x10045a30u, reg_eax, (*out_edx), reg_eax, (*out_ecx), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx);
    }
    E_100459ba: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    { pnx_callee_eax = reg_eax; (RegisterWithProcessor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x20u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t5 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    t6 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    t7 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb10u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1047bc10u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)))) + 0x8cu)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 7u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x1047bc10u, 1u, (uint32_t)(uintptr_t)(self) + 0xa0u, t7, t6, t5);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa94u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_10045a28;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    E_10045a21: ;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    return eax & 0xffffff00u;
L_10045a28: ;
    E_10045a28: ;
    *out_esi = loc_1c;
    return (eax & 0xffffff00u) | 1u;
}
