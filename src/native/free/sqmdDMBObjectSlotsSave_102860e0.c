/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102860e0 */
#define XI_TYPED
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBWordSave_10285fb0.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t sqmdDMBObjectSlotsSave(void *self, struct o_102860e0_1 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    void *t12;
    uint32_t t13;
    uint32_t t14;
    void *t15;
    uint32_t t16;
    uint32_t t17;
    void *t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    void *t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = g_109a2788;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-20) fn_10313de9(arg2, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        *out_eax = g_109a2788;
        *out_ecx = t2;
        *out_edx = t3;
        t4 = g_109a2788;
        {
            l_14.f_0 = t1;
            l_10.f_0 = arg2;
            l_c.f_0 = in_edi;
            t5 = ((uint32_t)fn_10314d95(-32, (*out_ecx), t4, (uintptr_t)(&g_103b8060), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103b8060)));
        }
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_eax = eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t8 = ((XI_AT(-20) fn_10313de9(arg2, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (uint32_t)(*out_edx);
    *out_ecx = arg1->a_0[0];
    *out_edx = t9;
    t10 = arg1->a_0[0];
    t11 = (uint32_t)(XI_AT(-28) sqmdDMBWordSave((void *)(*out_ecx), arg2, reg_ebx, reg_edi, (*out_edx), reg_esi, t10, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = ((void *)(*out_ecx));
    t13 = (uint32_t)(*out_edx);
    arg1->a_0[1] = 0u;
    *out_ecx = (uintptr_t)t12;
    *out_edx = t13;
    {
        l_18.f_0 = t10;
        l_14.f_0 = arg2;
        l_10.f_0 = arg2;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t14 = (uint32_t)(XI_AT(-36) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = ((void *)(*out_ecx));
    t16 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t15;
    *out_edx = t16;
    {
        l_20.f_0 = 0u;
        l_1c.f_0 = arg2;
        l_18.f_0 = t10;
        l_14.f_0 = arg2;
        l_10.f_0 = arg2;
        t17 = (uint32_t)(XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, reg_ebx, reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = ((void *)(*out_ecx));
    t19 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t18;
    *out_edx = t19;
    {
        l_28.f_0 = 0xefbeddbau;
        l_24.f_0 = arg2;
        l_20.f_0 = 0u;
        l_1c.f_0 = arg2;
        l_18.f_0 = t10;
        t20 = (uint32_t)(XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, reg_ebx, reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = ((void *)(*out_ecx));
    t22 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t21;
    *out_edx = t22;
    {
        l_30.f_0 = 0xefbeddbau;
        l_2c.f_0 = arg2;
        l_28.f_0 = 0xefbeddbau;
        l_24.f_0 = arg2;
        l_20.f_0 = 0u;
        t23 = (uint32_t)(XI_AT(-60) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, reg_ebx, reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    {
        l_38.f_0 = 0xefbeddbau;
        l_34.f_0 = arg2;
        pnx_callee_eax = (*out_eax);
        *out_edx = t25;
        t26 = ((XI_AT(-64) fn_10313de9(arg2, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return (uint8_t)(((t26 - (uint32_t)t8) != 0x14u) - 1u);
}

#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBObjectSlotsSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) sqmdDMBObjectSlotsSave((void *)(uintptr_t)(a0), (struct o_102860e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
