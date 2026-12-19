/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c9fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSubWindow_do_strstr_101c9fa0.h"
#include "CTkSubWindow_do_strstr_101c9fa0.h"
#include "CTkSubWindow_do_strstr_inner_step_101c96d0.h"
#include "fn_10311ef0_10311ef0.h"
#include "fn_10312090_10312090.h"

uint32_t CTkSubWindow_do_strstr(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[220];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 180;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x18u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    eax = 0u;
    ecx = 0x16u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (-152), xi_ld32(pnx_sp0 + (-104)));
    fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-88)), arg4, 0x18u, arg4, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1));
    *out_ecx = t1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-108)));
    t2 = CTkSubWindow_do_strstr_inner_step(arg1, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), arg4, ebx, edi, esi, sf, ebx, edi, arg1, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)) ^ 0x14u ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x68u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)) ^ 0x14u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if ((int32_t)t2 < (int32_t)(~ecx - 1u))
    {
        esi = t2;
        goto L_101ca03d;
    }
    ecx = ~ecx - 1u;
    edx = t4;
    esi = t2;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1036bf64u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-84)));
    t5 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), 0x1036bf64u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), (*out_ecx), edi, edx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t5 != 0u) goto L_101ca03d;
    eax = t5;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    t6 = arg3 + (-((uint8_t)arg6 != 0u) & 6u);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))));
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-100));
    *out_edi = xi_ld32(pnx_sp0 + (-104));
    *out_ebp = xi_ld32(pnx_sp0 + (-96));
    return (uint32_t)(int16_t)arg2;
L_101ca03d: ;
    t7 = esi + ((uint32_t)((int32_t)esi >> 0x1fu) & 3u);
    if ((int32_t)esi <= 0)
    {
        ecx = 0u;
        ebx = esi;
        edi = (uint32_t)((int32_t)t7 >> 2u);
        goto L_101ca067;
    }
    eax = t7;
    ecx = 0u;
    edx = (uint32_t)((int32_t)esi >> 0x1fu) & 3u;
    ebx = esi;
    edi = (uint32_t)((int32_t)t7 >> 2u);
L_101ca052: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)))) == 0x3au) goto L_101ca060;
    if ((int32_t)(ecx + 1u) < (int32_t)esi)
    {
        ecx = ecx + 1u;
        goto L_101ca052;
    }
    ecx = ecx + 1u;
L_101ca067: ;
    if ((int32_t)(esi + 1u) < (int32_t)edi)
    {
        eax = esi + 1u;
        edx = esi + 1u;
        goto L_101ca09d;
    }
    eax = esi + 1u;
    edx = esi + 1u;
L_101ca070: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)))) == 0x20u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        goto L_101ca094;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    if ((uint8_t)ecx == 0x2du) goto L_101ca094;
    if ((uint8_t)ecx == 0x40u) goto L_101ca094;
    if ((uint8_t)ecx == 0x27u) goto L_101ca094;
    if ((uint8_t)ecx == 0x3au) goto L_101ca094;
    if ((int32_t)(edx - 1u) >= (int32_t)edi)
    {
        edx = edx - 1u;
        goto L_101ca070;
    }
    edx = edx - 1u;
L_101ca09d: ;
    if ((uint8_t)arg7 == 0u) goto L_101ca0fc;
    eax = (eax & 0xffffff00u) | (uint8_t)arg7;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2));
    t8 = xi_ld8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg5));
    t9 = ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg3 + 0xcu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg2 + 4u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg1 - 4u));
    xi_st8(XI_PTR(unsigned char *, t9) + (0), (uint8_t)((uint8_t)t8));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-120)));
    CTkSubWindow_do_strstr(arg1 - 4u, arg2 + 4u, arg3 + 0xcu, t9, arg5, 0u, 0u, 0u, 0u, ebx, edi, esi, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return (uint32_t)(int16_t)arg2;
L_101ca060: ;
    if (ecx + 1u != esi)
    {
        ebx = ecx + 1u;
        goto L_101ca09d;
    }
    ebx = ecx + 1u;
    goto L_101ca067;
L_101ca094: ;
    if ((int32_t)edx < (int32_t)eax)
    {
        ebx = edx + 1u;
    }
    else
    {
        ebx = edx;
    }
    goto L_101ca09d;
L_101ca0fc: ;
    t10 = ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg1 - 4u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-96)));
    t11 = CTkSubWindow_do_strstr_inner_step(arg1 - 4u, XI_CAST(unsigned char *, t10), in_edi, in_esi, ebx, edi, esi, sf, ebx, edi, arg1 - 4u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    edi = t10;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x68u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)) ^ 8u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if ((int32_t)(~ecx - 1u) <= (int32_t)t11)
    {
        esi = ebx;
    }
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2));
    t13 = xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-84)));
    pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg5));
    t14 = esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg3 + 0xcu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg2 + 4u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg1 - 4u));
    xi_st8(XI_PTR(unsigned char *, t14) + (0), (uint8_t)((uint8_t)t13));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-120)));
    pnx_gcall(0x101c9d50u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1 - 4u), (uint32_t)(uintptr_t)(arg2 + 4u), (uint32_t)(uintptr_t)(arg3 + 0xcu), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(arg5));
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-100));
    *out_edi = xi_ld32(pnx_sp0 + (-104));
    *out_ebp = xi_ld32(pnx_sp0 + (-96));
    return (uint32_t)(int16_t)arg2;
    return eax;
}
