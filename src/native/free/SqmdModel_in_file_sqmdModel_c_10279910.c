/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279910 */
#define XI_TYPED
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"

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
/* not converted yet: sqMemPoolAlloc_wrapper */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_wrapper_10291330.h"
#ifdef XI_STACK
#define sqMemPoolAlloc_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(sqMemPoolAlloc_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8)))
#else
#define sqMemPoolAlloc_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(sqMemPoolAlloc_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t sqMemPoolAlloc_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define sqMemPoolAlloc_wrapper(sp, ...) (sqMemPoolAlloc_wrapper)(__VA_ARGS__)
#endif
void SqmdModel_in_file_sqmdModel_c(void *self, uintptr_t arg4, struct o_10279910_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    if (((int32_t)arg1->f_90) < ((int32_t)arg1->f_94))
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = arg1->f_90;
    }
    else
    {
        edi = arg1->f_90;
        t1 = ((uint32_t)edi * 4u) + 4u;
        t2 = (uintptr_t)arg1->f_84;
        *out_edx = in_edx;
        t3 = ((uintptr_t *)sqMemRealloc(-20, 0x0u, (uintptr_t)self, t2, t1, (uintptr_t)(&g_103b37ec), 0x627u, in_eax, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, t2, t1, (uintptr_t)(&g_103b37ec), 0x627u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t4 = (*out_edx);
        t5 = (uintptr_t)arg1->f_88;
        arg1->f_84 = t3;
        t6 = ((uintptr_t *)sqMemRealloc(-52, 0x0u, t5, t5, t1, (uintptr_t)(&g_103b37ec), 0x629u, t2, t1, (uintptr_t)(&g_103b37ec), edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, t5, t1, (uintptr_t)(&g_103b37ec), 0x629u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_ecx);
        t8 = (uintptr_t)arg1->f_8c;
        arg1->f_88 = t6;
        *out_edx = t8;
        t9 = ((uintptr_t *)sqMemRealloc(-48, 0x0u, t7, t8, t1, (uintptr_t)(&g_103b37ec), 0x62bu, t5, t1, (uintptr_t)(&g_103b37ec), edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, t8, t1, (uintptr_t)(&g_103b37ec), 0x62bu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        arg1->f_8c = t9;
        ecx = t10;
        edx = t11;
    }
    t12 = sqMemPoolAlloc_wrapper(-40, arg2, (uintptr_t)(&g_103b37ec), 0x62du, 0u, 0u, in_ebx, edx, out_edx);
    arg1->f_84[(int32_t)((uint32_t)edi)] = t12;
    arg1->f_88[(int32_t)((uint32_t)edi)] = arg3;
    arg1->f_8c[(int32_t)((uint32_t)edi)] = arg4;
    t13 = (uint32_t)arg1->f_90 + 1u;
    arg1->f_90 = t13;
    return;
}

#undef sqMemRealloc
#undef sqMemPoolAlloc_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_in_file_sqmdModel_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) SqmdModel_in_file_sqmdModel_c((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10279910_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
