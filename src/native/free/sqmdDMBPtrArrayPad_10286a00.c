/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286a00 */
#define XI_TYPED
#include "sqmdDMBPtrArrayPad_10286a00.h"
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
uint32_t sqmdDMBPtrArrayPad(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t10;
    void *t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uint32_t t9;
    if (arg1 != 0)
    {
        eax = g_109a2788;
        goto L_10286a39;
    }
    eax = g_109a2788;
    if (eax == 0)
    {
        goto L_10286a77;
    }
    *out_eax = arg2;
    t1 = (uint32_t)((XI_AT(-16) fn_10313de9(arg2, 0u, in_edi, esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t2 = (*out_edx);
    t3 = ((uint32_t)fn_10314d95(-24, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b8444), 0u, in_edi, t2, esi, out_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b8444)));
    return (t3 & 0xffffff00u) | ((uint8_t)(t3 | 0xffu));
L_10286a39:;
    if (eax == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        t4 = (uint32_t)((XI_AT(-16) fn_10313de9(arg2, 0u, in_edi, esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
        t5 = (*out_ecx);
        *out_ecx = t5;
        t6 = g_109a2788;
        t7 = fn_10314d95(-24, (*out_ecx), t6, (uintptr_t)(&g_103b8420), 0u, in_edi, t6, esi, out_eax, out_ecx, out_edx, t6, (uintptr_t)(&g_103b8420));
        t8 = ((void *)(*out_ecx));
        t9 = (uint32_t)(*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    if (((int32_t)arg1) <= 0)
    {
        goto L_10286a76;
    }
    esi = arg1;
L_10286a65:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t10 = sqmdDMBWordSave(-16, (uintptr_t)((void *)(*out_ecx)), 0xefbeddbau, arg2, in_edi, edx, esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0xefbeddbau, 0xefbeddbau);
    t11 = ((void *)(*out_ecx));
    t12 = (uint32_t)(*out_edx);
    if (esi != 1u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        esi = (uint32_t)esi - 1u;
        goto L_10286a65;
    }
    eax = t10;
L_10286a76:;
L_10286a77:;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
    return (uint32_t)eax;
}

#undef sqmdDMBWordSave
#undef fn_10314d95

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBPtrArrayPad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) sqmdDMBPtrArrayPad((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
