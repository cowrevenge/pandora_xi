/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023f4d0 */
#define XI_TYPED
#include "TextDraw_1023f4d0.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "mojishadow_10129f00.h"

/* not converted yet: XiString_ctor_from_cstr_len */
#ifdef XI_JUDGE32
#include "XiString_ctor_from_cstr_len_1018d330.h"
#ifdef XI_STACK
#define XiString_ctor_from_cstr_len(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(XiString_ctor_from_cstr_len)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define XiString_ctor_from_cstr_len(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(XiString_ctor_from_cstr_len)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t XiString_ctor_from_cstr_len(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiString_ctor_from_cstr_len(sp, ...) (XiString_ctor_from_cstr_len)(__VA_ARGS__)
#endif
/* not converted yet: fn_10315210 */
#ifdef XI_JUDGE32
#include "fn_10315210_10315210.h"
#ifdef XI_STACK
#define fn_10315210(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10315210)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10315210(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10315210)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10315210(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10315210(sp, ...) (fn_10315210)(__VA_ARGS__)
#endif
void TextDraw(uintptr_t arg1, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10156bb0_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10156bb0_0 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = (uint32_t)((int16_t)((struct o_10023290_v50 *)arg_0x8)->f_0);
    t2 = (uintptr_t)((struct o_10023290_v50 *)arg_0x8);
    t3 = ((struct o_10023290_v50 *)arg_0x8)->f_2;
    arg_0x8 = t1;
    eax = t2;
    ecx = t1;
    edx = in_edx;
    ebp = (uint32_t)((int16_t)t3);
    esi = arg1;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_1023f4ea:;
    l_20.f_0 = 0xau;
    l_24.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_1c.f_0 = loc_1c;
        t4 = ((uint32_t)fn_10315210(-40, 0x0u, ecx, esi, 0xau, (*out_eax), (*out_ebx), (*out_esi), (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        edx = t6;
        ebx = t4;
        ecx = ebx - (uint32_t)esi;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = t4;
        edi = esi;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        ecx = (~((uint32_t)ecx)) - 1u;
    }
    l_20.f_0 = (uintptr_t)((void *)ecx);
    l_24.f_0 = esi;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t7 = XiString_ctor_from_cstr_len(-40, (uintptr_t)(&l_c), esi, (uintptr_t)((void *)ecx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_edx);
    l_20.f_0 = 0x80808080u;
    l_24.f_0 = 0u;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XiString_c_str((struct o_1018d470_0 *)(&l_c), &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_ecx);
    l_28.f_0 = t9;
    l_2c.f_0 = ebp;
    t11 = arg_0x8;
    l_30.f_0 = t11;
    *out_edx = t11;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        ((struct o_10002780_0 *)&l_c.f_4)->f_0 = ((struct o_10002780_0 *)&l_c.f_4)->f_0;
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-52) mojishadow(t11, ebp, t9, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t13 = (uint32_t)(*out_edx);
    if (ebx == 0u)
    {
        eax = t12;
        edx = t13;
        goto L_1023f54a;
    }
    eax = t12;
    edx = t13;
    ebp = (uint32_t)ebp + 0x10u;
    *out_eax = (uint32_t)eax;
    {
        *out_edx = (uint32_t)edx;
        pnx_callee_esi = (*out_esi);
        t14 = (XI_AT(-32) XiString_dtor((uintptr_t)(&l_c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    esi = ebx + 1u;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1023f4ea;
L_1023f54a:;
    {
        *out_edx = (uint32_t)edx;
        pnx_callee_esi = (*out_esi);
        (XI_AT(-32) XiString_dtor((uintptr_t)(&l_c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
}

#undef XiString_ctor_from_cstr_len
#undef fn_10315210
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) TextDraw((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
