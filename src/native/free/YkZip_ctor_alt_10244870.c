/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244870 */
#define XI_TYPED
#include "YkZip_ctor_alt_10244870.h"
#include "Allocator_Generic_10311bfb.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YkZip_ctor_alt_shared_step_102117b0.h"

/* not converted yet: XiFileManager_fn_101c4d20 */
#ifdef XI_JUDGE32
#include "XiFileManager_fn_101c4d20_101c4d20.h"
#ifdef XI_STACK
#define XiFileManager_fn_101c4d20(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14) (XiFileManager_fn_101c4d20)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define XiFileManager_fn_101c4d20(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14) (XiFileManager_fn_101c4d20)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void XiFileManager_fn_101c4d20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_fn_101c4d20(sp, ...) (XiFileManager_fn_101c4d20)(__VA_ARGS__)
#endif
/* not converted yet: YkZip_Open_PUcii */
#ifdef XI_JUDGE32
#include "YkZip_Open_PUcii_10211830.h"
#ifdef XI_STACK
#define YkZip_Open_PUcii(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (YkZip_Open_PUcii)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define YkZip_Open_PUcii(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (YkZip_Open_PUcii)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void YkZip_Open_PUcii(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkZip_Open_PUcii(sp, ...) (YkZip_Open_PUcii)(__VA_ARGS__)
#endif
uint32_t YkZip_ctor_alt(struct o_10244870_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = (*out_eax);
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10244870_v30 *t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = arg1->f_8;
    *out_eax = (XiFileManager_fn_101c4d20(-16, t1, 0u, eax, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, t1, out_ecx, out_edx), 0u);
    t2 = (*out_edx);
    if (arg1->f_4 != 0u)
    {
        eax = arg1->f_4;
        edx = t2;
        goto L_10244895;
    }
    eax = arg1->f_4;
    return ((uint32_t)eax) & 0xffffff00u;
L_10244895:;
    if (arg1->f_10 != 0u)
    {
        ecx = arg1->f_10;
    }
    else
    {
        ecx = arg1->f_10;
        t3 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(eax), out_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        arg1->f_10 = t3;
        ecx = t4;
        edx = t5;
    }
    if (arg1->f_c != 0)
    {
        eax = (uintptr_t)arg1->f_c;
    }
    else
    {
        eax = (uintptr_t)arg1->f_c;
        *out_eax = eax;
        *out_edx = edx;
        t6 = ((struct o_10244870_v30 *)(XI_AT(-12) Mem_AllocDefault(0x18u, edx, out_ecx, out_edx)));
        t7 = (uint32_t)(*out_edx);
        if (t6 == 0)
        {
            eax = (uintptr_t)t6;
            edx = t7;
            edi = 0u;
        }
        else
        {
            edx = t7;
            edi = (uintptr_t)t6;
            t8 = arg1->f_4;
            t9 = arg1->f_10;
            ((struct o_10244870_v30 *)edi)->f_0 = (uintptr_t)c_1033cb80;
            *out_eax = t8;
            *out_edx = (uint32_t)edx;
            t10 = (YkZip_ctor_alt_shared_step((struct o_102117b0_0 *)((struct o_10244870_v30 *)edi), t9, t8, 0u), 0u);
            t11 = (uint32_t)(*out_edx);
            eax = t10;
            edx = t11;
        }
        arg1->f_c = ((struct o_10244870_v47 *)edi);
    }
    t12 = arg1->f_8;
    *out_eax = eax;
    t13 = (XiFileManager_fn_101c4d20(-24, t12, 0u, eax, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, t12, out_ecx, out_edx), 0u);
    t14 = (*out_edx);
    t15 = (YkZip_Open_PUcii(-12, (uintptr_t)arg1->f_c, 0u, 0u, 0u, edi, edx, 0u, out_eax, out_ecx, out_edx), (*out_eax));
    return ((uint32_t)t15 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef XiFileManager_fn_101c4d20
#undef YkZip_Open_PUcii

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_ctor_alt(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkZip_ctor_alt((struct o_10244870_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
