/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251d60 */
#define XI_TYPED
#include "StMemWindowInit_10251d60.h"

/* not converted yet: StMemWindowDraw_do_FindArena */
#ifdef XI_JUDGE32
#include "StMemWindowDraw_do_FindArena_10275630.h"
#ifdef XI_STACK
#define StMemWindowDraw_do_FindArena(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(StMemWindowDraw_do_FindArena)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define StMemWindowDraw_do_FindArena(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(StMemWindowDraw_do_FindArena)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t StMemWindowDraw_do_FindArena(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define StMemWindowDraw_do_FindArena(sp, ...) (StMemWindowDraw_do_FindArena)(__VA_ARGS__)
#endif
void StMemWindowInit(struct o_10251d60_0 *param_1, void *in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = 0u;
    *out_eax = 31u;
    uintptr_t uVar1;
    param_1->f_0 = 1;
    param_1->f_4 = 1;
    uVar1 = StMemWindowDraw_do_FindArena(-8, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)in_edi, &pnx_callee_ecx, out_edx);
    param_1->f_8 = uVar1;
    param_1->f_1c = 10;
    param_1->f_20 = 10;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_24 = 0;
    param_1->f_2c = 0;
    param_1->f_34 = 0;
    param_1->f_3c = 0;
    param_1->f_28 = 0x1f;
    param_1->f_30 = 0x1f;
    param_1->f_38 = 0xf;
    return;
}

#undef StMemWindowDraw_do_FindArena

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowInit(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) StMemWindowInit((struct o_10251d60_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
