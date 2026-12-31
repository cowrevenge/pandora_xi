/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102795c0 */
#define XI_TYPED
#include "SqmdModel_in_file_sqmdModel_b_102795c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sq_matrix44_copy_1027eb30.h"

/* not converted yet: sqMemRealloc */
#ifdef XI_JUDGE32
#include "sqMemRealloc_10275eb0.h"
#ifdef XI_STACK
#define sqMemRealloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqMemRealloc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define sqMemRealloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqMemRealloc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t sqMemRealloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemRealloc(sp, ...) (sqMemRealloc)(__VA_ARGS__)
#endif
void SqmdModel_in_file_sqmdModel_b(void *self, uint32_t arg4, uint32_t arg5, struct o_102795c0_3 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10001e70_v183 *t13;
    uint32_t *t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10001e70_v183 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10001e70_v183 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    if (((int32_t)arg1->f_58) < ((int32_t)arg1->f_5c))
    {
        edi = arg1->f_58;
    }
    else
    {
        edi = arg1->f_58;
        t1 = ((uint32_t)edi * 4u) + 4u;
        t2 = (uintptr_t)arg1->f_54;
        *out_edx = in_edx;
        t3 = ((struct o_10001e70_v183 *)sqMemRealloc(-32, 0x0u, (uintptr_t)self, 0x567u, t1, (uintptr_t)(&g_103b37ec), 0x567u, in_eax, in_ebp, in_ebx, edi, (*out_edx), in_esi, in_ebp, in_ebx, edi, in_esi, t2, t1, (uintptr_t)(&g_103b37ec), 0x567u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t4 = (*out_edx);
        t5 = (uintptr_t)arg1->f_4c;
        arg1->f_54 = (uint32_t *)t3;
        t6 = ((struct o_10001e70_v183 *)sqMemRealloc(-48, 0x0u, t5, 0x569u, t1, (uintptr_t)(&g_103b37ec), 0x569u, t2, in_ebp, (uintptr_t)(&g_103b37ec), edi, (*out_edx), in_esi, in_ebp, in_ebx, edi, in_esi, t5, t1, (uintptr_t)(&g_103b37ec), 0x569u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_ecx);
        t8 = (uintptr_t)arg1->f_50;
        arg1->f_4c = (uint32_t *)t6;
        *out_edx = t8;
        t9 = ((uintptr_t *)sqMemRealloc(-64, 0x0u, t7, 0x56bu, t1, (uintptr_t)(&g_103b37ec), 0x56bu, t5, in_ebp, (uintptr_t)(&g_103b37ec), edi, (*out_edx), in_esi, in_ebp, in_ebx, edi, in_esi, t8, t1, (uintptr_t)(&g_103b37ec), 0x56bu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        arg1->f_50 = t9;
        t12 = (uintptr_t)arg1->f_98;
        t13 = ((struct o_10001e70_v183 *)sqMemRealloc(-80, 0x0u, t10, 0x56du, t1, (uintptr_t)(&g_103b37ec), 0x56du, t8, in_ebp, (uintptr_t)(&g_103b37ec), edi, (*out_edx), in_esi, in_ebp, in_ebx, edi, in_esi, t12, t1, (uintptr_t)(&g_103b37ec), 0x56du, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        arg1->f_98 = (uint32_t *)t13;
    }
    arg1->f_54[(int32_t)((uint32_t)edi)] = 0u;
    arg1->f_4c[(int32_t)((uint32_t)edi)] = arg2;
    t14 = arg1->f_98;
    t14[(int32_t)((uint32_t)edi)] = arg4;
    if (((uint8_t)arg5) == 0u)
    {
        goto L_102796ac;
    }
    ecx = (uintptr_t)t14;
    t15 = ((XI_AT(-28) SqMem_AllocZeroed(1u, 0x40u, (uintptr_t)(&g_103b37ec), 0x574u, 0u, in_ebx, edi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    arg1->f_50[(int32_t)((uint32_t)edi)] = t15;
    t16 = arg1->f_50[(int32_t)((uint32_t)edi)];
    (sq_matrix44_copy(t16, arg3, 0u), 0u);
    t17 = arg1->f_54[(int32_t)((uint32_t)edi)] | 0x20u;
    arg1->f_54[(int32_t)((uint32_t)edi)] = t17;
    t18 = (uint32_t)arg1->f_58 + 1u;
    arg1->f_58 = t18;
    return;
L_102796ac:;
    arg1->f_50[(int32_t)((uint32_t)edi)] = arg3;
    t19 = (uint32_t)arg1->f_58 + 1u;
    arg1->f_58 = t19;
    return;
}

#undef sqMemRealloc

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_in_file_sqmdModel_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) SqmdModel_in_file_sqmdModel_b((void *)(uintptr_t)(a0), (a1), (a2), (struct o_102795c0_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
