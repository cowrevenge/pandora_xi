/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102990b0 */
#define XI_TYPED
#include "SqsdSampling_DrawPasses_102990b0.h"
#include "SqgxContext_SetInverseFactor_10283f40.h"
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "Sqgx_SetFloat18_1029bd60.h"
#include "SqsdGeneric_DrawPasses_shared_step_10282de0.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxBlendTrsp_10282bb0.h"
#include "sqgxPassAdd_10283f90.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZMask_10282490.h"

/* not converted yet: sqgxTextureDecal */
#ifdef XI_JUDGE32
#include "sqgxTextureDecal_10281c70.h"
#define sqgxTextureDecal(a0) ((uintptr_t)(uint32_t)(sqgxTextureDecal)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t sqgxTextureDecal(uintptr_t);
#endif
/* not converted yet: sqgxTextureClamp */
#ifdef XI_JUDGE32
#include "sqgxTextureClamp_10281ca0.h"
#define sqgxTextureClamp(a0, a1, a2) (sqgxTextureClamp)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqgxTextureClamp(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxTextureClut */
#ifdef XI_JUDGE32
#include "sqgxTextureClut_10281d80.h"
#define sqgxTextureClut(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(sqgxTextureClut)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t sqgxTextureClut(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxContext_SelectShaderMode */
#ifdef XI_JUDGE32
#include "sqgxContext_SelectShaderMode_10284b40.h"
#ifdef XI_STACK
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void sqgxContext_SelectShaderMode(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxContext_SelectShaderMode(sp, ...) (sqgxContext_SelectShaderMode)(__VA_ARGS__)
#endif
/* not converted yet: Sqgx_CopyBlockToContext */
#ifdef XI_JUDGE32
#include "Sqgx_CopyBlockToContext_1029bcf0.h"
#ifdef XI_STACK
#define Sqgx_CopyBlockToContext(sp, a1) ((uintptr_t)(uint32_t)(Sqgx_CopyBlockToContext)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1)))
#else
#define Sqgx_CopyBlockToContext(sp, a1) ((uintptr_t)(uint32_t)(Sqgx_CopyBlockToContext)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1)))
#endif
#else
extern uintptr_t Sqgx_CopyBlockToContext(uintptr_t);
#define Sqgx_CopyBlockToContext(sp, ...) (Sqgx_CopyBlockToContext)(__VA_ARGS__)
#endif
/* not converted yet: SqsdPassTest_TestSeparationHalf */
#ifdef XI_JUDGE32
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#ifdef XI_STACK
#define SqsdPassTest_TestSeparationHalf(sp, a0, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqsdPassTest_TestSeparationHalf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define SqsdPassTest_TestSeparationHalf(sp, a0, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqsdPassTest_TestSeparationHalf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t SqsdPassTest_TestSeparationHalf(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define SqsdPassTest_TestSeparationHalf(sp, ...) (SqsdPassTest_TestSeparationHalf)(__VA_ARGS__)
#endif
void SqsdSampling_DrawPasses(uint32_t pnx_entry, struct o_102990b0_1 *arg1, struct o_1005e040_6 **arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d38;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_20;
    struct o_1005e040_6 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    void *t31;
    uintptr_t t32;
    uintptr_t t33;
    void *t34;
    uintptr_t t35;
    void *t36;
    uintptr_t t37;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    void *t53;
    uintptr_t t54;
    uintptr_t t55;
    void *t56;
    uintptr_t t57;
    uintptr_t t58;
    void *t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102990c6;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102990ce;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102990d6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102990df;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102990e8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102990f0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102990f9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299102;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029910b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299115;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299120;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299125;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029912b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299134;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299139;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299145;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029914c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299158;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299164;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299170;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299177;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029917a;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299181;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299186;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029918a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029918d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299194;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029919f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102991a6;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102991ad;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102991bb;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102991d4;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102991e0;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102991ed;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102991f2;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102991f4;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299200;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299203;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029920f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029921b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029922d;
        case 42:
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299234;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299239;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029923e;
        case 45:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299240;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299247;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299252;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299255;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029925a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299261;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10299268;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_20 = l_20.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029926b;
        default:
            break;
    }
    if (((uint32_t)arg1->f_4c & 2u) == 0u)
    {
        eax = arg1->f_4c;
        goto L_102990ce;
    }
    eax = arg1->f_4c;
E_102990c6:;
    if (((uint32_t)eax & 4u) != 0u)
    {
        goto L_1029926b;
    }
L_102990ce:;
E_102990ce:;
    if (eax == 0)
    {
        edx = in_edx;
        goto L_102990f0;
    }
E_102990d6:;
    *out_eax = (uintptr_t)(*arg2);
    t1 = *arg2;
    t2 = SqsdPassTest_TestSeparationHalf(-24, (*out_esi), (uintptr_t)t1, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    eax = t2;
E_102990df:;
    if (eax != 2u)
    {
        edx = (uint32_t)(((int32_t)eax) >> 0x1fu);
        goto L_102990f0;
    }
    edx = (uint32_t)(((int32_t)eax) >> 0x1fu);
E_102990e8:;
    if (edx == 0)
    {
        goto L_1029926b;
    }
L_102990f0:;
E_102990f0:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg1->a_14[0]);
    t3 = ((XI_AT(-24) SqgxLighting_ApplyLighting((struct o_102a34f0_0 *)(&arg1->a_14[0]), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t4 = (*out_ecx);
    eax = t3;
    ecx = t4;
E_102990f9:;
    t5 = arg1->f_58;
    *out_ecx = ecx;
    *out_edx = t5;
    Sqgx_SetFloat18(t5);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    ecx = t6;
    edx = t7;
E_10299102:;
    *out_ecx = ecx;
    *out_edx = edx;
    ((uint32_t)Sqgx_CopyBlockToContext(-32, (uintptr_t)(&arg1->p_5c)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ecx = t8;
    edx = t9;
E_1029910b:;
    if (arg1->f_50 == 0)
    {
        eax = (uintptr_t)arg1->f_50;
    E_10299170:;
        *out_ecx = ecx;
        *out_edx = edx;
        sqgxTextureSet(0xffffffffu);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    E_10299177:;
        ebx = 0x40000u;
    }
    else
    {
        eax = (uintptr_t)arg1->f_50;
    E_10299115:;
        if (((struct o_102990b0_v242 *)eax)->f_1c->f_24 == 2u)
        {
            ecx = ((struct o_102990b0_v242 *)eax)->f_1c->f_24;
            eax = (uintptr_t)((struct o_102990b0_v242 *)eax)->f_1c;
            goto L_1029912b;
        }
        ecx = ((struct o_102990b0_v242 *)eax)->f_1c->f_24;
        eax = (uintptr_t)((struct o_102990b0_v242 *)eax)->f_1c;
    E_10299120:;
        if (ecx == 4u)
        {
            goto L_1029912b;
        }
    E_10299125:;
        t10 = ((struct o_102990b0_v248 *)eax)->f_30;
        if (t10 != 4u)
        {
            goto L_10299139;
        }
    L_1029912b:;
    E_1029912b:;
        t11 = arg1->f_164;
        if (t11 & 1u)
        {
        E_10299134:;
            *out_eax = eax;
            {
                *out_edx = edx;
                t12 = sqgxBlendTrsp((*out_eax), out_ecx, out_edx);
            }
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    L_10299139:;
    E_10299139:;
        t14 = arg1->f_168;
        *out_eax = eax;
        *out_ecx = t14;
        *out_edx = edx;
        t15 = (sqgxTextureClamp(t14, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t16 = (uint32_t)(*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    E_10299145:;
        *out_ecx = ecx;
        sqgxTextureDecal(0u);
        t18 = (*out_ecx);
        ecx = t18;
    E_1029914c:;
        t19 = arg1->f_50->f_14;
        *out_eax = t19;
        t20 = sqgxTextureSet(t19);
        eax = t20;
    E_10299158:;
        t21 = arg1->f_50->f_18;
        *out_ecx = (uintptr_t)arg1->f_50;
        *out_edx = t21;
        t22 = (uintptr_t)arg1->f_50;
        sqgxTextureClut(t21, (*out_eax), out_ecx, out_edx);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ecx = t23;
        edx = t24;
    E_10299164:;
        ebx = 0x40004u;
    }
E_1029917a:;
    if (((uint32_t)arg1->f_4c & 2u) == 0u)
    {
        eax = arg1->f_4c;
    E_10299186:;
        if (((uint32_t)eax & 4u) != 0u)
        {
        E_1029918a:;
            ebx = ((uint32_t)ebx & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)ebx >> 8u) | 0x80u))) << 8u);
        }
    }
    else
    {
        eax = arg1->f_4c;
    E_10299181:;
        ebx = ((uint32_t)ebx & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)ebx >> 8u) | 0x40u))) << 8u);
    }
E_1029918d:;
    *out_ecx = ecx;
    *out_edx = edx;
    (sqgxContext_SelectShaderMode(-28, ebx, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    ecx = t27;
    edx = t28;
E_10299194:;
    *out_eax = (uintptr_t)(*arg2);
    *out_ecx = ecx;
    *out_edx = edx;
    t29 = (uintptr_t)(*arg2);
    t30 = (sqDrawableDraw((struct o_10285870_0 *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t31 = ((void *)(*out_ecx));
    t32 = (*out_edx);
    eax = t30;
    ecx = (uintptr_t)t31;
    edx = t32;
    loc_20 = t29;
E_1029919f:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t33 = sqgxPassAdd(1u, (*out_eax), out_ecx, out_edx);
    t34 = ((void *)(*out_ecx));
    t35 = (*out_edx);
    eax = t33;
    ecx = (uintptr_t)t34;
    edx = t35;
E_102991a6:;
    {
        l_24.f_0 = 1u;
        l_20.f_0 = loc_20;
        (XI_AT(-44) sqgxZMask(0u, ((void *)ecx), 0u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
    }
    t36 = ((void *)(*out_ecx));
    t37 = (*out_edx);
    ecx = (uintptr_t)t36;
    edx = t37;
E_102991ad:;
    if (arg1->f_54 == 0)
    {
        eax = (uintptr_t)arg1->f_54;
    }
    else
    {
        eax = (uintptr_t)arg1->f_54;
    E_102991bb:;
        d38 = (double)arg1->f_160;
        if ((xi_fsw(d38, g_10340b68, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d38, g_10340b68, (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d38, g_10340b68, (*pnx_top), 0u, in_fswx) & 0x4100u;
        E_102991d4:;
            t39 = arg1->f_15c;
            *out_eax = eax;
            *out_ecx = t39;
            *out_edx = edx;
            t40 = SqgxContext_SetInverseFactor(xi_as_f32(t39), pnx_st, pnx_top, pnx_fcw);
            t41 = (uint32_t)(*out_ecx);
            t42 = (*out_edx);
            eax = t40;
            ecx = t41;
            edx = t42;
        E_102991e0:;
            if ((arg1->f_164 & 2u) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_164;
            E_102991f4:;
                t44 = *(uint32_t *)&arg1->f_160;
                {
                    *out_edx = t44;
                    sqgxBlendAdd((*out_eax), out_ecx, out_edx);
                }
                t45 = (*out_edx);
                edx = t45;
            E_10299200:;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_164;
            E_102991ed:;
                {
                    *out_edx = edx;
                    SqsdGeneric_DrawPasses_shared_step((*out_eax), out_ecx, out_edx);
                }
                t43 = (*out_edx);
                edx = t43;
            E_102991f2:;
            }
        E_10299203:;
            t46 = arg1->f_54->f_14;
            *out_ecx = t46;
            sqgxTextureSet(t46);
            t47 = (*out_ecx);
            ecx = t47;
        E_1029920f:;
            t48 = arg1->f_54->f_18;
            sqgxTextureClut(t48, (*out_eax), out_ecx, out_edx);
        E_1029921b:;
            if (((uint32_t)arg1->f_4c & 2u) == 0u)
            {
                edx = arg1->f_4c;
                goto L_10299234;
            }
            edx = arg1->f_4c;
        E_1029922d:;
            eax = 0x4010u;
        L_1029923e:;
        E_1029923e:;
        L_10299240:;
        E_10299240:;
            *out_eax = eax;
            *out_edx = edx;
            t49 = (sqgxContext_SelectShaderMode(-28, eax, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t50 = (*out_edx);
            eax = t49;
            edx = t50;
        E_10299247:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)(*arg2);
            *out_edx = edx;
            t51 = (uintptr_t)(*arg2);
            t52 = (sqDrawableDraw((struct o_10285870_0 *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
            t53 = ((void *)(*out_ecx));
            t54 = (*out_edx);
            eax = t52;
            ecx = (uintptr_t)t53;
            edx = t54;
        E_10299252:;
        }
    }
E_10299255:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t55 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
    t56 = ((void *)(*out_ecx));
    t57 = (*out_edx);
    eax = t55;
    ecx = (uintptr_t)t56;
    edx = t57;
E_1029925a:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t58 = sqgxPassAdd(0xffffffffu, (*out_eax), out_ecx, out_edx);
    t59 = ((void *)(*out_ecx));
    t60 = (*out_edx);
    eax = t58;
    ecx = (uintptr_t)t59;
    edx = t60;
E_10299261:;
    {
        l_14.f_0 = 0xffffffffu;
        l_10.f_0 = in_edi;
        (XI_AT(-28) sqgxZMask(0u, ((void *)ecx), 1u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
    }
E_10299268:;
L_1029926b:;
E_1029926b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10299234:;
E_10299234:;
    if (((uint32_t)edx & 4u) == 0u)
    {
        eax = 0x10u;
        goto L_10299240;
    }
E_10299239:;
    eax = 0x8010u;
    goto L_1029923e;
    return;
}

#undef sqgxTextureDecal
#undef sqgxTextureClamp
#undef sqgxTextureClut
#undef sqgxContext_SelectShaderMode
#undef Sqgx_CopyBlockToContext
#undef SqsdPassTest_TestSeparationHalf
#undef l_10
#undef l_14
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsdSampling_DrawPasses(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) SqsdSampling_DrawPasses(((a0) == 0x102990c6u ? 1u : (a0) == 0x102990ceu ? 2u : (a0) == 0x102990d6u ? 3u : (a0) == 0x102990dfu ? 4u : (a0) == 0x102990e8u ? 5u : (a0) == 0x102990f0u ? 6u : (a0) == 0x102990f9u ? 7u : (a0) == 0x10299102u ? 8u : (a0) == 0x1029910bu ? 9u : (a0) == 0x10299115u ? 10u : (a0) == 0x10299120u ? 11u : (a0) == 0x10299125u ? 12u : (a0) == 0x1029912bu ? 13u : (a0) == 0x10299134u ? 14u : (a0) == 0x10299139u ? 15u : (a0) == 0x10299145u ? 16u : (a0) == 0x1029914cu ? 17u : (a0) == 0x10299158u ? 18u : (a0) == 0x10299164u ? 19u : (a0) == 0x10299170u ? 20u : (a0) == 0x10299177u ? 21u : (a0) == 0x1029917au ? 22u : (a0) == 0x10299181u ? 23u : (a0) == 0x10299186u ? 24u : (a0) == 0x1029918au ? 25u : (a0) == 0x1029918du ? 26u : (a0) == 0x10299194u ? 27u : (a0) == 0x1029919fu ? 28u : (a0) == 0x102991a6u ? 29u : (a0) == 0x102991adu ? 30u : (a0) == 0x102991bbu ? 31u : (a0) == 0x102991d4u ? 32u : (a0) == 0x102991e0u ? 33u : (a0) == 0x102991edu ? 34u : (a0) == 0x102991f2u ? 35u : (a0) == 0x102991f4u ? 36u : (a0) == 0x10299200u ? 37u : (a0) == 0x10299203u ? 38u : (a0) == 0x1029920fu ? 39u : (a0) == 0x1029921bu ? 40u : (a0) == 0x1029922du ? 41u : (a0) == 0x10299234u ? 42u : (a0) == 0x10299239u ? 43u : (a0) == 0x1029923eu ? 44u : (a0) == 0x10299240u ? 45u : (a0) == 0x10299247u ? 46u : (a0) == 0x10299252u ? 47u : (a0) == 0x10299255u ? 48u : (a0) == 0x1029925au ? 49u : (a0) == 0x10299261u ? 50u : (a0) == 0x10299268u ? 51u : (a0) == 0x1029926bu ? 52u : 0u), (struct o_102990b0_1 *)(uintptr_t)(a1), (struct o_1005e040_6 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
