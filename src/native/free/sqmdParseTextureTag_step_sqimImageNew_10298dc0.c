/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298dc0 */
#define XI_TYPED
#include "sqmdParseTextureTag_step_sqimImageNew_10298dc0.h"
#include "sqrdTextureNew_10298b50.h"

/* not converted yet: sqimImageNew */
#ifdef XI_JUDGE32
#include "sqimImageNew_102984d0.h"
#ifdef XI_STACK
#define sqimImageNew(sp, a0, a1, a2, a3, a5, a6, a7) (sqimImageNew)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define sqimImageNew(sp, a0, a1, a2, a3, a5, a6, a7) (sqimImageNew)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void sqimImageNew(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqimImageNew(sp, ...) (sqimImageNew)(__VA_ARGS__)
#endif
/* not converted yet: Sqgx_in_file_sqgxPhong */
#ifdef XI_JUDGE32
#include "Sqgx_in_file_sqgxPhong_1029c710.h"
#ifdef XI_STACK
#define Sqgx_in_file_sqgxPhong(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(Sqgx_in_file_sqgxPhong)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#else
#define Sqgx_in_file_sqgxPhong(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(Sqgx_in_file_sqgxPhong)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#endif
#else
extern uintptr_t Sqgx_in_file_sqgxPhong(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Sqgx_in_file_sqgxPhong(sp, ...) (Sqgx_in_file_sqgxPhong)(__VA_ARGS__)
#endif
uintptr_t sqmdParseTextureTag_step_sqimImageNew(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    struct o_10298cb0_v80 *t1;
    uintptr_t t10;
    uint32_t t11;
    void *t2;
    uint32_t t3;
    struct o_10298dc0_v17 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (sqimImageNew(-16, 0u, ebx, 0u, esi, out_eax, out_ecx, out_edx), ((struct o_10298cb0_v80 *)(*out_eax)));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = ((XI_AT(-16) sqrdTextureNew(0u, ebx, 0u, esi, out_eax, out_ecx, out_edx)), ((struct o_10298dc0_v17 *)(*out_eax)));
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    *out_eax = arg2;
    *out_edx = t6;
    t7 = Sqgx_in_file_sqgxPhong(-24, 0x0u, (uintptr_t)((void *)(*out_ecx)), arg1, arg2, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, arg1, arg2, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (uint32_t)(*out_edx);
    t1->f_28 = t7;
    t1->f_1c = arg1;
    t1->f_20 = arg1;
    t1->f_24 = 1u;
    t4->f_1c = (uintptr_t)t1;
    if (g_103bbde0.f_0_1 == 0u)
    {
        ebx = (uintptr_t)t4;
    }
    else
    {
        eax = ((uint32_t)t7 & 0xffffff00u) | g_103bbde0.f_0_1;
        edx = t8;
        ebx = (uintptr_t)t4;
        esi = (uintptr_t)t1;
        t9 = ((struct o_10298cb0_v80 *)esi)->f_28;
        *out_esi = (uintptr_t)((struct o_10298cb0_v80 *)esi);
        *out_eax = eax;
        t10 = XI_CALL_AT(-12, (uintptr_t)c_10281850, 0x2u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)t9, (uintptr_t)0u);
        ((struct o_10298dc0_v17 *)ebx)->f_14 = t10;
    }
    t11 = (((struct o_10298dc0_v67 *)ebx)->f_20 & 0xffffff00u) | ((uint8_t)(((struct o_10298dc0_v67 *)ebx)->f_20 | 2u));
    ((struct o_10298dc0_v67 *)ebx)->f_20 = t11;
    *out_esi = in_esi;
    return (uintptr_t)((struct o_10298dc0_v67 *)ebx);
    return eax;
}

#undef sqimImageNew
#undef Sqgx_in_file_sqgxPhong

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseTextureTag_step_sqimImageNew(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) sqmdParseTextureTag_step_sqimImageNew((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
