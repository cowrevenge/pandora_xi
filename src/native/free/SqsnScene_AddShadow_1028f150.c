/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f150 */
#define XI_TYPED
#include "SqsnScene_AddShadow_1028f150.h"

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
uint32_t SqsnScene_AddShadow(struct o_1028f150_0 *arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_1028f150_v28 *t4;
    t1 = arg1->f_34 + 1u;
    t2 = (uintptr_t)arg1->f_40;
    t3 = arg1->f_34;
    arg1->f_34 = t1;
    *out_eax = t1 * 0x30u;
    t4 = ((struct o_1028f150_v28 *)sqMemRealloc(-28, 0x0u, t2, 0x242u, t1 * 0x30u, (uintptr_t)(&g_103ba694), 0x242u, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, t2, t1 * 0x30u, (uintptr_t)(&g_103ba694), 0x242u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    arg1->f_40 = (struct o_n16475 *)t4;
    t4->a_0[(int32_t)t3].f_0 = arg2;
    arg1->f_40->a_4[(int32_t)t3].f_0 = 0u;
    arg1->f_40->a_4[(int32_t)t3].f_4 = 0u;
    arg1->f_40->a_4[(int32_t)t3].f_8 = 0xffffffffu;
    arg1->f_40->a_4[(int32_t)t3].f_c = 0u;
    arg1->f_40->a_4[(int32_t)t3].f_10 = 0u;
    arg1->f_40->a_4[(int32_t)t3].f_20 = (uint8_t)0u;
    arg1->f_40->a_4[(int32_t)t3].f_14 = 0x40000000u;
    arg1->f_40->a_4[(int32_t)t3].f_18 = 0x3f4ccccdu;
    arg1->f_40->a_4[(int32_t)t3].f_24 = 0u;
    arg1->f_40->a_4[(int32_t)t3].f_1c = 0x100u;
    arg1->f_40->a_4[(int32_t)t3].f_28 = 4u;
    return t3;
    return 0u;
}

#undef sqMemRealloc

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_AddShadow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) SqsnScene_AddShadow((struct o_1028f150_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
