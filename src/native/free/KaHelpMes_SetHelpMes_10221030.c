/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_SetHelpMes_10221030.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaHelpMes_SetDispBuffer_10221680.h"
#include "TargetMenu_CallIfNot3_10139ff0.h"
#include "fn_10312090_10312090.h"
#include "fn_10313560_10313560.h"

uint32_t KaHelpMes_SetHelpMes(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xa, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_4;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (arg1 != 0u) goto L_10221053;
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
    t2 = (uint32_t)(uintptr_t)((KaHelpMes_ClearHelpMes((uint32_t)(uintptr_t)(self), t1, cf, in_df, (*out_ebp), ebx, edi, esi, of, pf, sf, zf, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    *out_edx = t3;
    return (t2 & 0xffffff00u) | 1u;
L_10221053: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = pnx_gcall_at(pnx_esp, 0x1011d010u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    if ((int32_t)t4 <= (int32_t)xi_ld32(self + (96))) goto L_1022111d;
    t5 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + arg_0x8 * 0xcbu);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t5));
    t6 = arg_0x8;
    edi = t5 + 0x74u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = t5 + 0x74u < t5;
    pf = PARITY((uint8_t)(t5 + 0x74u));
    af = (t5 ^ 0x74u ^ t5 + 0x74u) >> 4u & 1u;
    zf = t5 + 0x74u == 0u;
    sf = (int32_t)(t5 + 0x74u) < 0;
    of = ((t5 ^ t5 + 0x74u) & (t5 + 0x74u ^ 0x74u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t7 = ~ecx - 1u;
    edi = arg1;
    ecx = 0xffffffffu;
    cf = t7 < 2u;
    pf = PARITY((uint8_t)(t7 - 2u));
    af = (t7 ^ t7 - 2u) >> 4u & 1u;
    zf = t7 == 2u;
    sf = (int32_t)(t7 - 2u) < 0;
    of = ((t7 ^ 2u) & (t7 ^ t7 - 2u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (t7 - 2u != ~ecx - 1u)
    {
        ecx = ~ecx - 1u;
        ebx = t6;
        esi = t5 + 0x74u;
        loc_4 = t5;
        goto L_102210bf;
    }
    edx = t7 - 2u;
    ebx = t6;
    esi = t5 + 0x74u;
    loc_4 = t5;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = arg1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t8 = pnx_gcall_at(pnx_esp, 0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        ecx = t9;
        goto L_102210bf;
    }
    eax = t8;
    edx = t10;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102210bf: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xcau));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    arg_0x8 = (uint32_t)(0x2020u);
    arg_0xa = (uint32_t)(0u);
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    fn_10312090(esi, arg1, 0xcau, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (318), (uint8_t)(0u));
    edi = esi;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t12 = 0xcau - (~ecx - 1u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x14u;
    t13 = fn_10313560(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), t12, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), t12, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (318), (uint8_t)(0u));
    xi_st8(self + (929), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    eax = t13;
    edx = t14;
    loc_18 = ebx;
L_10221193: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t17 = (TargetMenu_CallIfNot3(loc_18, eax, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (uint32_t)(uintptr_t)((KaHelpMes_SetDispBuffer(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), af, cf, in_df, in_ebp, ebx, edi, esi, of, pf, sf, zf, in_ebp, edi, esi, (pnx_sp0_src - 0x18u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t20 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t20;
    return (t19 & 0xffffff00u) | 1u;
L_1022111d: ;
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + arg_0x8);
    edx = arg_0x8 * 0x19u;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + arg_0x8 * 0xcbu);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + arg_0x8 * 0xcbu + 0x74u);
    edi = arg_0x8;
L_10221137: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1022115b;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx == 0u) goto L_10221157;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1022115b;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_10221137;
    }
L_10221157: ;
    eax = 0u;
L_10221160: ;
    if (eax != 0u) goto L_1022116e;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1022115b: ;
    eax = -cf + 1u - cf;
    goto L_10221160;
L_1022116e: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xcau));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx + 0x74u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t15 = fn_10312090(ebx + 0x74u, arg1, 0xcau, ebx + 0x74u, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, ebx) + (318), (uint8_t)(0u));
    xi_st8(self + (929), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    eax = t15;
    edx = t16;
    loc_18 = edi;
    goto L_10221193;
    return eax;
}
