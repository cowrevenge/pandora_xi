/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102441e0 */
#define XI_TYPED
#include "YkZip_ctor_102441e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YkZip_ctor_inner_step_102117e0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YkZip_Get */
#ifdef XI_JUDGE32
#include "YkZip_Get_10211c60.h"
#ifdef XI_STACK
#define YkZip_Get(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(YkZip_Get)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define YkZip_Get(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(YkZip_Get)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t YkZip_Get(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkZip_Get(sp, ...) (YkZip_Get)(__VA_ARGS__)
#endif
/* not converted yet: XiFileImpl_execUserDirectory */
#ifdef XI_JUDGE32
#include "XiFileImpl_execUserDirectory_102442f0.h"
#ifdef XI_STACK
#define XiFileImpl_execUserDirectory(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(XiFileImpl_execUserDirectory)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define XiFileImpl_execUserDirectory(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(XiFileImpl_execUserDirectory)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t XiFileImpl_execUserDirectory(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiFileImpl_execUserDirectory(sp, ...) (XiFileImpl_execUserDirectory)(__VA_ARGS__)
#endif
uint32_t YkZip_ctor(void *self, struct o_102441e0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(uintptr_t *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(uintptr_t *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(uintptr_t *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(uintptr_t *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(uintptr_t *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(uintptr_t *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(uintptr_t *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(uint32_t *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uintptr_t *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_1020f960_v506 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-256)))
#else
    uintptr_t l_128;
    uintptr_t l_124;
    uintptr_t l_120;
    uintptr_t l_11c;
    uintptr_t l_118;
    uintptr_t l_114;
    uintptr_t l_110;
    uint32_t l_10c;
    uintptr_t l_108;
    struct o_1020f960_v506 l_104;
    struct x_menu_conf1 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    struct o_102441e0_v14 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_108 = in_esi;
    l_10c = in_edi;
    if (arg1->f_c != 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_c;
        l_110 = 0x18u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = ((struct o_102441e0_v14 *)(XI_AT(-276) Mem_AllocDefault(0x18u, edx, out_ecx, out_edx)));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            edx = t3;
            edi = 0u;
        }
        else
        {
            eax = (uintptr_t)t1;
            ecx = t2;
            edi = (uintptr_t)t1;
            t4 = arg1->f_4;
            l_104.f_0_1 = (uint8_t)(((uint8_t)arg3) != g_10669091);
            t5 = arg1->f_10;
            t6 = l_104.f_0_4;
            ((struct o_102441e0_v14 *)edi)->f_0 = (uintptr_t)c_1033cb80;
            l_110 = t6;
            l_114 = arg2;
            l_118 = t4;
            l_11c = t5;
            *out_edx = arg2;
            *out_eax = ((XI_AT(-288) YkZip_ctor_inner_step((struct o_102117b0_0 *)((struct o_102441e0_v14 *)edi), t5, (uint32_t)t4, arg2, t6, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t7 = (*out_edx);
            edx = t7;
        }
        arg1->f_c = (uintptr_t)((struct o_102441e0_v40 *)edi);
    }
    l_110 = in_ebx;
    l_114 = in_ebp;
    l_118 = 0x100u;
    l_11c = (uintptr_t)(&l_100);
    l_120 = 0u;
    l_124 = 0u;
    l_128 = 0u;
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = edx;
    t8 = arg1->f_c;
    t9 = YkZip_Get(-300, t8, (uintptr_t)(&l_100), 0x100u, 0u, 0u, 0u, ebp, ebx, edi, edx, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        ecx = t10;
        edx = t11;
        goto L_102442ca;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = 0u;
    ebp = t9;
L_10244264:;
    l_118 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (XI_AT(-276) Allocator_Generic(XI_ROOM(ebp), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t13 = (*out_edx);
    l_118 = 0x100u;
    l_11c = (uintptr_t)(&l_100);
    l_120 = ebx;
    l_124 = ebp;
    l_128 = t12;
    t14 = YkZip_Get(-300, arg1->f_c, (uintptr_t)(&l_100), 0x100u, t12, ebp, ebx, ebp, ebx, edi, edx, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    l_118 = arg3;
    t15 = arg1->f_8;
    l_11c = (uintptr_t)t15;
    l_120 = t14;
    l_124 = t12;
    l_128 = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_100);
    t16 = ((uint32_t)XiFileImpl_execUserDirectory(-300, (uintptr_t)t15, (uintptr_t)t15, arg3, (uintptr_t)(&l_100), t12, arg3, eax, ebx, edi, edx, 0u, t14, out_eax, out_ecx, out_edx));
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    if (t12 == 0)
    {
        edx = t18;
    }
    else
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        edi = t12;
        l_118 = edi;
        *out_eax = (XI_AT(-284) operator_delete(edi, out_eax, out_ecx));
        t19 = (uint32_t)(*out_edx);
        edx = t19;
    }
    l_118 = 0x100u;
    l_11c = (uintptr_t)(&l_100);
    l_120 = (uint32_t)((uint32_t)ebx + 1u);
    l_124 = 0u;
    l_128 = 0u;
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = edx;
    t20 = arg1->f_c;
    t21 = YkZip_Get(-300, t20, (uintptr_t)(&l_100), 0x100u, 0u, 0u, (uint32_t)ebx + 1u, ebp, ebx, edi, edx, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 != 0)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        ebx = (uint32_t)ebx + 1u;
        ebp = t21;
        goto L_10244264;
    }
    ecx = t22;
    edx = t23;
L_102442ca:;
    if (arg1->f_c == 0)
    {
        eax = arg1->f_c;
        ebx = l_110;
        ebp = l_114;
    }
    else
    {
        eax = arg1->f_c;
        ebx = l_110;
        ebp = l_114;
        l_110 = eax;
        *out_eax = eax;
        t24 = Mem_FreeBlockMergeNeighbours(0u, eax, &pnx_callee_edx);
        arg1->f_c = 0u;
        eax = t24;
    }
    *out_ebx = ebx;
    *out_esi = l_108;
    *out_edi = l_10c;
    *out_ebp = ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef YkZip_Get
#undef XiFileImpl_execUserDirectory
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) YkZip_ctor((void *)(uintptr_t)(a0), (struct o_102441e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
