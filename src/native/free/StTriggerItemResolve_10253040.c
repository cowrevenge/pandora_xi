/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253040 */
#define XI_TYPED
#include "StTriggerItemResolve_10253040.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

/* not converted yet: YmResource_AddRef */
#ifdef XI_JUDGE32
#include "YmResource_AddRef_10071e90.h"
#define YmResource_AddRef(a0, a1, a2, a3, a4, a5) (YmResource_AddRef)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmResource_AddRef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: MeshResourceMng_ResolveTree */
#ifdef XI_JUDGE32
#include "MeshResourceMng_ResolveTree_10073430.h"
#ifdef XI_STACK
#define MeshResourceMng_ResolveTree(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, ...) (MeshResourceMng_ResolveTree)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define MeshResourceMng_ResolveTree(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, ...) (MeshResourceMng_ResolveTree)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void MeshResourceMng_ResolveTree(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define MeshResourceMng_ResolveTree(sp, ...) (MeshResourceMng_ResolveTree)(__VA_ARGS__)
#endif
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
uint32_t StTriggerItemResolve(void *self, struct x_KzFQuat *arg1, uintptr_t arg2, struct o_10253040_3 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_100721f0_t3 *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    struct o_100721f0_t3 a_8;
    a_8.f_0 = (struct o_10253040_v32 *)arg2;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10253040_v32 *eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_10253040_v27 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10253040_v32 *t5;
    uint32_t t6;
    struct o_1004e3a0_0 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = in_ebx;
    l_8 = in_esi;
    l_c = in_edi;
    if (((int32_t)arg2) <= 0)
    {
        goto L_102530bc;
    }
    if ((arg3->f_0_1 & 0x10u) != 0u)
    {
        goto L_102530bc;
    }
    l_10 = (uintptr_t)self;
    l_14 = (uintptr_t)arg1;
    l_10 = 0u;
    l_18 = (uintptr_t)(&a_8);
    *out_eax = (uintptr_t)(&a_8);
    *out_edx = in_edx;
    t1 = g_1047d128;
    t2 = (MeshResourceMng_ResolveTree(-28, 0x0u, t1, (uintptr_t)(&a_8), (uintptr_t)arg1, 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_8), (uintptr_t)arg1, 0u), ((struct o_10253040_v27 *)(*out_eax)));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = t2->f_0;
    arg3->f_14 = (uint32_t *)t5;
    if (t5 == 0)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t5;
        ecx = t3;
        edx = t4;
        if (eax->f_0 != 0u)
        {
            l_10 = (uintptr_t)eax;
            t6 = arg3->f_c;
            t7 = (YmResourceFile_fn_10072fb0((uint32_t *)eax, out_eax), ((struct o_1004e3a0_0 *)(*out_eax)));
            t7->f_34 = t6;
            *out_edx = (uintptr_t)arg3->f_14;
            t8 = *arg3->f_14;
            t9 = (uintptr_t)arg3->f_14;
            (YmResource_AddRef(t8, (uintptr_t)t7, t8, (*out_edx), out_eax, out_edx), (*out_eax));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            ecx = t10;
            edx = t11;
        }
    }
    if (arg1 != 0)
    {
        l_10 = 0x5du;
        l_14 = (uintptr_t)(&g_10389ca0);
        l_18 = (uintptr_t)arg1;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-28, (uintptr_t)arg1, (uintptr_t)(&g_10389ca0), 0x5du, 0u, out_eax, out_ecx, out_edx));
        t12 = (uint32_t)(*out_edx);
        edx = t12;
    }
    t13 = (arg3->f_0_4 & 0xffffff00u) | ((uint8_t)(arg3->f_0_4 | 4u));
    arg3->f_0_4 = t13;
    *out_ebx = l_4;
    *out_esi = l_8;
    *out_edi = l_c;
    *out_edx = edx;
    return t13;
L_102530bc:;
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        l_10 = 0x47u;
        l_14 = (uintptr_t)(&g_10389ca0);
        l_18 = (uintptr_t)arg1;
        *out_edx = in_edx;
        ((uint32_t)sqMemFree(-28, (uintptr_t)arg1, (uintptr_t)(&g_10389ca0), 0x47u, 0u, out_eax, out_ecx, out_edx));
        t14 = (uint32_t)(*out_edx);
        edx = t14;
    }
    t15 = (arg3->f_0_4 & 0xffffff00u) | (arg3->f_0_4 & 0xefu);
    arg3->f_0_4 = t15;
    *out_edx = (uint32_t)edx;
    return t15;
}

#undef YmResource_AddRef
#undef MeshResourceMng_ResolveTree
#undef sqMemFree
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StTriggerItemResolve(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) StTriggerItemResolve((void *)(uintptr_t)(a0), (struct x_KzFQuat *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10253040_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
