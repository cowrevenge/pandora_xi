/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279db0 */
#define XI_TYPED
#include "SqmdModel_in_file_sqmdModel_10279db0.h"

/* not converted yet: sqmdModelFindTextureTag */
#ifdef XI_JUDGE32
#include "sqmdModelFindTextureTag_10279e80.h"
#ifdef XI_STACK
#define sqmdModelFindTextureTag(sp, a0, a1, a2, a4, a5, a6, a7) (sqmdModelFindTextureTag)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define sqmdModelFindTextureTag(sp, a0, a1, a2, a4, a5, a6, a7) (sqmdModelFindTextureTag)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void sqmdModelFindTextureTag(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModelFindTextureTag(sp, ...) (sqmdModelFindTextureTag)(__VA_ARGS__)
#endif
/* not converted yet: sqmdModelFindShaderTag */
#ifdef XI_JUDGE32
#include "sqmdModelFindShaderTag_10279ef0.h"
#ifdef XI_STACK
#define sqmdModelFindShaderTag(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqmdModelFindShaderTag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqmdModelFindShaderTag(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqmdModelFindShaderTag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqmdModelFindShaderTag(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModelFindShaderTag(sp, ...) (sqmdModelFindShaderTag)(__VA_ARGS__)
#endif
/* not converted yet: sqmdModelFindUpdaterTag */
#ifdef XI_JUDGE32
#include "sqmdModelFindUpdaterTag_10279f60.h"
#ifdef XI_STACK
#define sqmdModelFindUpdaterTag(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(sqmdModelFindUpdaterTag)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define sqmdModelFindUpdaterTag(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(sqmdModelFindUpdaterTag)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t sqmdModelFindUpdaterTag(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModelFindUpdaterTag(sp, ...) (sqmdModelFindUpdaterTag)(__VA_ARGS__)
#endif
/* not converted yet: sqmdModelFindShapeTag */
#ifdef XI_JUDGE32
#include "sqmdModelFindShapeTag_10279fd0.h"
#ifdef XI_STACK
#define sqmdModelFindShapeTag(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqmdModelFindShapeTag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqmdModelFindShapeTag(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqmdModelFindShapeTag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqmdModelFindShapeTag(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModelFindShapeTag(sp, ...) (sqmdModelFindShapeTag)(__VA_ARGS__)
#endif
/* not converted yet: sqmdModelFindAuxTag */
#ifdef XI_JUDGE32
#include "sqmdModelFindAuxTag_1027a040.h"
#ifdef XI_STACK
#define sqmdModelFindAuxTag(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqmdModelFindAuxTag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqmdModelFindAuxTag(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqmdModelFindAuxTag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqmdModelFindAuxTag(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModelFindAuxTag(sp, ...) (sqmdModelFindAuxTag)(__VA_ARGS__)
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
void SqmdModel_in_file_sqmdModel(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    uintptr_t uVar1;
    if (((int32_t)((struct o_10279db0_0 *)param_1)->f_70) == 0)
    {
        sq_debug_printf(-20, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
        sq_debug_printf(-24, (uintptr_t)(&g_103b3dd0), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b3dd0));
        *out_eax = 0;
        return;
    }
    switch (param_3)
    {
        case 0:
            uVar1 = (sqmdModelFindTextureTag(-16, param_1, param_2, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
            *out_eax = uVar1;
            return;
        case 1:
            uVar1 = sqmdModelFindShaderTag(-16, (uintptr_t)((void *)(*out_ecx)), param_1, param_2, (*out_edx), out_eax, &pnx_callee_ecx, out_edx);
            *out_eax = uVar1;
            return;
        case 2:
            uVar1 = sqmdModelFindUpdaterTag(-16, 0x0u, (uintptr_t)((void *)(*out_ecx)), param_1, param_2, param_2, in_edi, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            *out_eax = uVar1;
            return;
        case 3:
            uVar1 = sqmdModelFindShapeTag(-16, (uintptr_t)((void *)(*out_ecx)), param_1, param_2, (*out_edx), out_eax, &pnx_callee_ecx, out_edx);
            *out_eax = uVar1;
            return;
        case 4:
            uVar1 = sqmdModelFindAuxTag(-16, (uintptr_t)((void *)(*out_ecx)), param_1, param_2, (*out_edx), out_eax, &pnx_callee_ecx, out_edx);
            *out_eax = uVar1;
            return;
        default:
            sq_debug_printf(-20, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
            sq_debug_printf(-28, (uintptr_t)(&g_103b3db8), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b3db8));
            *out_eax = 0;
            return;
    }
}

#undef sqmdModelFindTextureTag
#undef sqmdModelFindShaderTag
#undef sqmdModelFindUpdaterTag
#undef sqmdModelFindShapeTag
#undef sqmdModelFindAuxTag
#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_in_file_sqmdModel(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) SqmdModel_in_file_sqmdModel((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
