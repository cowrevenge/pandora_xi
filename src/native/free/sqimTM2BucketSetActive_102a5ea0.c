/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a5ea0 */
#define XI_TYPED
#include "sqimTM2BucketSetActive_102a5ea0.h"
#include "sqimTM2BucketNew_in_file_sqimImageTM2_102a5f00.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqimTM2BucketSetActive(void *self, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    struct o_102a5e20_v149 *t1;
    uint32_t t2;
    struct o_102a5e20_10 *t3;
    uint32_t t4;
    uint32_t t5;
    if (((uint32_t)arg_0x4) != 0xffffffffu)
    {
        eax = (uint32_t)arg_0x4;
        goto L_102a5ebd;
    }
    if (g_109a2864 != 0)
    {
        goto L_102a5ee8;
    }
L_102a5eb2:;
    *out_edx = in_edx;
    t1 = ((struct o_102a5e20_v149 *)(XI_AT(-4) sqimTM2BucketNew_in_file_sqimImageTM2(((void *)(*out_ecx)), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), out_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    g_109a2864 = (uintptr_t)t1;
    *out_edx = t2;
    return (uintptr_t)t1;
L_102a5ebd:;
    if (((uint32_t)eax) == 0u)
    {
        eax = g_109a2864;
        goto L_102a5ed7;
    }
    eax = g_109a2864;
    if (eax == 0)
    {
        goto L_102a5eb2;
    }
    arg_0x4 = (uintptr_t)(&g_103bdec0);
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        return sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
L_102a5ed7:;
    if (eax != 0)
    {
        goto L_102a5ee8;
    }
    arg_0x4 = (uintptr_t)(&g_103bde78);
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        return sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
L_102a5ee8:;
    arg_0x4 = (uintptr_t)(&g_109a2864);
    if ((*((uintptr_t *)arg_0x4)) == 0)
    {
        eax = *((uintptr_t *)arg_0x4);
        edx = in_edx;
        ebx = (uintptr_t)((uintptr_t *)arg_0x4);
    }
    else
    {
        eax = *((uintptr_t *)arg_0x4);
        ebx = (uintptr_t)((uintptr_t *)arg_0x4);
        ecx = (uintptr_t)self;
        edx = in_edx;
    L_102a5f5c:;
        t3 = ((struct o_102a5e20_v149 *)eax)->f_104;
        ((struct o_102a5e20_v149 *)eax)->f_104 = 0;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-24, (uintptr_t)((struct o_102a5e20_v149 *)eax), (uintptr_t)(&g_103bde10), 0x57u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        if (t3 != 0)
        {
            eax = (uintptr_t)t3;
            ecx = t4;
            edx = t5;
            goto L_102a5f5c;
        }
        eax = (uintptr_t)t3;
        edx = t5;
    }
    ((struct o_10004ed0_0 *)ebx)->f_0 = 0u;
    *out_edx = edx;
    return eax;
}

#undef sqMemFree
#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2BucketSetActive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) sqimTM2BucketSetActive((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
