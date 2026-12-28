/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102860e0 */
#define XI_TYPED
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "fn_10313de9_10313de9.h"

/* not converted yet: sqmdDMBWordSave */
#ifdef XI_JUDGE32
#include "sqmdDMBWordSave_10285fb0.h"
#ifdef XI_STACK
#define sqmdDMBWordSave(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(sqmdDMBWordSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define sqmdDMBWordSave(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(sqmdDMBWordSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t sqmdDMBWordSave(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqmdDMBWordSave(sp, ...) (sqmdDMBWordSave)(__VA_ARGS__)
#endif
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
uint32_t sqmdDMBObjectSlotsSave(void *self, struct o_102860e0_1 *arg1, uintptr_t arg2, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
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
        t1 = ((XI_AT(-16) fn_10313de9(arg2, 0u, in_edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        *out_eax = g_109a2788;
        *out_ecx = t2;
        *out_edx = t3;
        t4 = g_109a2788;
        t5 = ((uint32_t)fn_10314d95(-28, (*out_ecx), t4, (uintptr_t)(&g_103b8060), 0u, in_edi, edx, in_esi, out_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103b8060)));
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_eax = eax;
    t8 = ((XI_AT(-24) fn_10313de9(arg2, 0u, in_edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t9 = (uint32_t)(*out_edx);
    *out_ecx = arg1->f_0;
    *out_edx = t9;
    t10 = arg1->f_0;
    t11 = ((uint32_t)sqmdDMBWordSave(-16, (*out_ecx), t10, arg2, in_edi, edx, in_esi, t10, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t10, t10));
    t12 = ((void *)(*out_ecx));
    t13 = (uint32_t)(*out_edx);
    arg1->f_4 = 0u;
    *out_ecx = (uintptr_t)t12;
    *out_edx = t13;
    t14 = ((uint32_t)sqmdDMBWordSave(-48, (uintptr_t)((void *)(*out_ecx)), 0u, arg2, in_edi, edx, in_esi, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u, 0u));
    t15 = ((void *)(*out_ecx));
    t16 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t15;
    *out_edx = t16;
    t17 = ((uint32_t)sqmdDMBWordSave(-36, (uintptr_t)((void *)(*out_ecx)), 0xefbeddbau, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0xefbeddbau, 0xefbeddbau));
    t18 = ((void *)(*out_ecx));
    t19 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t18;
    *out_edx = t19;
    t20 = ((uint32_t)sqmdDMBWordSave(-44, (uintptr_t)((void *)(*out_ecx)), 0xefbeddbau, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0xefbeddbau, 0xefbeddbau));
    t21 = ((void *)(*out_ecx));
    t22 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t21;
    *out_edx = t22;
    t23 = ((uint32_t)sqmdDMBWordSave(-52, (uintptr_t)((void *)(*out_ecx)), 0xefbeddbau, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0xefbeddbau, 0xefbeddbau));
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    t26 = ((XI_AT(-44) fn_10313de9(arg2, 0u, in_edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    return (uint8_t)(((t26 - (uint32_t)t8) != 0x14u) - 1u);
    return (uint32_t)eax;
}

#undef sqmdDMBWordSave
#undef fn_10314d95

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBObjectSlotsSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) sqmdDMBObjectSlotsSave((void *)(uintptr_t)(a0), (struct o_102860e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
