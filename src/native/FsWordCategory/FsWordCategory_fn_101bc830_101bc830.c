/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc830 */
#define XI_TYPED
#include "FsWordCategory_fn_101bc830_101bc830.h"

/* not converted yet: YkCommon_CompareMapped */
#ifdef XI_JUDGE32
#include "YkCommon_CompareMapped_101c88a0.h"
#ifdef XI_STACK
#define YkCommon_CompareMapped(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(YkCommon_CompareMapped)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define YkCommon_CompareMapped(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(YkCommon_CompareMapped)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t YkCommon_CompareMapped(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YkCommon_CompareMapped(sp, ...) (YkCommon_CompareMapped)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312980 */
#ifdef XI_JUDGE32
#include "fn_10312980_10312980.h"
#define fn_10312980(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10312980)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10312980(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t FsWordCategory_fn_101bc830(struct o_101bc830_0 *self, struct o_10004f10_18 *arg1, uintptr_t arg2, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_10004f10_18 *ecx;
    uintptr_t edx;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t zf;
    if (self->f_c == 0)
    {
        goto L_101bc8a3;
    }
    ecx = self->f_c;
    if (arg1 == 0)
    {
        goto L_101bc8a3;
    }
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
        goto L_101bc85c;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = g_10456a28;
    if (eax == 2u)
    {
        goto L_101bc890;
    }
    if (eax == 3u)
    {
        goto L_101bc890;
    }
L_101bc85c:;
    if (eax == 1u)
    {
        goto L_101bc890;
    }
    zf = eax == 1u;
    sf = ((int32_t)((uint32_t)eax - 1u)) < 0;
    of = (((uint32_t)eax ^ 1u) & ((uint32_t)eax ^ ((uint32_t)eax - 1u))) >> 0x1fu;
    if (zf || (sf != of))
    {
        goto L_101bc87d;
    }
    if (((int32_t)eax) > 3)
    {
        goto L_101bc87d;
    }
    t1 = ((uint32_t)YkCommon_CompareMapped(-24, 0x0u, arg2, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)arg1, (uintptr_t)ecx, arg2, 1u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, (uintptr_t)ecx, arg2, 1u));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
L_101bc87d:;
    *out_edx = arg2;
    t3 = fn_10312980((uintptr_t)arg1, (uintptr_t)ecx, arg2, 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101bc890:;
    t5 = XI_CALL_AT(-4, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)(*out_ecx), (uintptr_t)edx, 3u, (uintptr_t)arg1, (uintptr_t)ecx, (uintptr_t)arg2);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return t5;
L_101bc8a3:;
    return 1u;
}

#undef YkCommon_CompareMapped
#undef fn_10312980

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_fn_101bc830(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) FsWordCategory_fn_101bc830((struct o_101bc830_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
