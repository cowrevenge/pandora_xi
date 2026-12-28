/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286970 */
#define XI_TYPED
#include "sqmdDMBPtrArraySave_10286970.h"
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
uint32_t sqmdDMBPtrArraySave(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uint32_t t7;
    uintptr_t t8;
    void *t9;
    if (arg1 == 0)
    {
        goto L_102869c7;
    }
    if (arg2 == 0)
    {
        goto L_102869c7;
    }
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = g_109a2788;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        t1 = ((XI_AT(-16) fn_10313de9(arg3, 0u, in_edi, esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = g_109a2788;
        *out_ecx = t2;
        t4 = g_109a2788;
        t5 = fn_10314d95(-24, (*out_ecx), t4, (uintptr_t)(&g_103b83fc), 0u, in_edi, t3, esi, out_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103b83fc));
        t6 = ((void *)(*out_ecx));
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if (((int32_t)arg2) <= 0)
    {
        goto L_102869c2;
    }
    esi = arg2;
L_102869b1:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t8 = sqmdDMBWordSave(-16, (uintptr_t)((void *)(*out_ecx)), 0xefbeddbau, arg3, in_edi, edx, esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0xefbeddbau, 0xefbeddbau);
    t9 = ((void *)(*out_ecx));
    t10 = (uint32_t)(*out_edx);
    if (esi != 1u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        esi = (uint32_t)esi - 1u;
        goto L_102869b1;
    }
    eax = t8;
L_102869c2:;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_102869c7:;
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
    }
    else
    {
        eax = g_109a2788;
        *out_eax = eax;
        *out_ecx = arg3;
        t11 = (uint32_t)((XI_AT(-24) fn_10313de9(arg3, 0u, in_edi, esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
        t12 = (*out_ecx);
        t13 = fn_10314d95(-32, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b83cc), 0u, in_edi, g_109a2788, esi, out_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b83cc));
        eax = t13;
    }
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
    return (uint32_t)eax;
}

#undef sqmdDMBWordSave
#undef fn_10314d95

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBPtrArraySave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) sqmdDMBPtrArraySave((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
