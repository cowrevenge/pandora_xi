/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8010 */
#define XI_TYPED
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_102a8010.h"
#include "SqMem_AllocZeroed_10275d60.h"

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
/* not converted yet: sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF */
#ifdef XI_JUDGE32
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF_102a8100.h"
#ifdef XI_STACK
#define sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF(uintptr_t, uintptr_t, uintptr_t *);
#define sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF(sp, ...) (sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF)(__VA_ARGS__)
#endif
void sqimImageTIFFRead_in_file_sqimImageTIFF(void *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t a_4;
    a_4 = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uint32_t edx;
    uintptr_t esi = in_esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    struct o_102a8010_5 *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = ((struct o_102a8010_5 *)arg_0x4)->f_610 * (uint32_t)((struct o_102a8010_5 *)arg_0x4)->f_62c;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = ((struct o_102a8010_5 *)arg_0x4);
    t3 = ((XI_AT(-40) SqMem_AllocZeroed(t1, 1u, (uintptr_t)(&g_103be434), 0x36cu, 0u, ebx, edi, esi, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    a_4 = (uintptr_t)t2->f_0;
    if (((int32_t)t2->f_604) <= 0)
    {
        ecx = t4;
        edx = t5;
        esi = (uintptr_t)t2;
        edi = t3;
        goto L_102a80d7;
    }
    eax = t2->f_604;
    ecx = t4;
    edx = t5;
    ebx = 0u;
    esi = (uintptr_t)t2;
    loc_4 = t3;
    loc_8 = t3;
L_102a805b:;
    if (((uint32_t)ebx) != (eax - 1u))
    {
        edi = ((struct o_102a8010_5 *)esi)->f_638;
    }
    else
    {
        ecx = ((struct o_102a8010_5 *)esi)->f_638 * ((uint32_t)ebx);
        edi = ((struct o_102a8010_5 *)esi)->f_610 - (((struct o_102a8010_5 *)esi)->f_638 * ((uint32_t)ebx));
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = ((struct o_102a8010_5 *)esi)->f_62c;
    t7 = ((uint32_t)sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF(-16, (uintptr_t)((struct o_102a8010_5 *)esi), (uint32_t)edi, &pnx_callee_eax));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_102a80d3;
    }
    ecx = t8;
    edi = ((uint32_t)edi) * (uint32_t)t6;
    t10 = arg_0x4;
    *out_eax = t10;
    *out_edx = loc_8;
    t11 = XI_CALL_AT(-12, (uintptr_t)g_109a2870, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ecx, (uintptr_t)t10, (uintptr_t)loc_8, (uintptr_t)((uint32_t)edi));
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_102a80d3;
    }
    t14 = (uint32_t)arg_0x4 + ((struct o_102a8010_5 *)esi)->f_608->a_0[(int32_t)((uint32_t)ebx)];
    t15 = ((struct o_102a8010_5 *)esi)->f_604;
    t16 = ((struct o_102a8010_5 *)esi)->f_608->a_0[(int32_t)((uint32_t)ebx)];
    arg_0x4 = t14;
    if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)t15))
    {
        eax = t15;
        ecx = t14;
        edx = t16;
        ebx = ((uint32_t)ebx) + 1u;
        loc_8 = ((uint32_t)edi) + loc_8;
        goto L_102a805b;
    }
    ecx = t14;
    edx = t16;
L_102a80d3:;
    edi = loc_4;
L_102a80d7:;
    ((uint32_t)sqMemFree(-36, ((struct o_10004ed0_0 *)esi)->f_0, (uintptr_t)(&g_103be434), 0x380u, 0u, out_eax, out_ecx, out_edx));
    ((struct o_10004ed0_0 *)esi)->f_0 = edi;
    return;
}

#undef sqMemFree
#undef sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF
#undef a_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimImageTIFFRead_in_file_sqimImageTIFF(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) sqimImageTIFFRead_in_file_sqimImageTIFF((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
