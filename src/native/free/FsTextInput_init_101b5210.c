/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5210 */
#define XI_TYPED
#include "FsTextInput_init_101b5210.h"
#include "FsTextInput_Init_101abb40.h"
#include "TextInputFiles_Nop_101908d0.h"

/* not converted yet: FsWordCompletion_init */
#ifdef XI_JUDGE32
#include "FsWordCompletion_init_101bafc0.h"
#ifdef XI_STACK
#define FsWordCompletion_init(sp, a0, a1, a2, a3, a5, a6, a7) (FsWordCompletion_init)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define FsWordCompletion_init(sp, a0, a1, a2, a3, a5, a6, a7) (FsWordCompletion_init)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void FsWordCompletion_init(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsWordCompletion_init(sp, ...) (FsWordCompletion_init)(__VA_ARGS__)
#endif
/* not converted yet: FsWordCompletion_load */
#ifdef XI_JUDGE32
#include "FsWordCompletion_load_101bb7a0.h"
#ifdef XI_STACK
#define FsWordCompletion_load(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(FsWordCompletion_load)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define FsWordCompletion_load(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(FsWordCompletion_load)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t FsWordCompletion_load(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsWordCompletion_load(sp, ...) (FsWordCompletion_load)(__VA_ARGS__)
#endif
void FsTextInput_init(struct o_101b5210_0 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_101b5210_8 *)(*out_ecx));
    *out_ebx = 0u;
    char cVar1;
    uintptr_t iVar2;
    param_1->f_8c78 = (uintptr_t)c_101b7e90;
    param_1->f_8c80 = (uint8_t)0;
    iVar2 = (int32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if ((((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) < '\0') && ((iVar2 == 2) || (iVar2 == 3)))
    {
        iVar2 = 1;
    }
    *out_eax = (FsWordCompletion_init(-20, (uintptr_t)((struct o_101b5210_8 *)(*out_ecx)), (uint32_t)iVar2 + 1, (*out_eax), (*out_edx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    cVar1 = ((uint32_t)FsWordCompletion_load(-16, 0x0u, (uintptr_t)((struct o_101b5210_8 *)(*out_ecx)), (uintptr_t)((struct o_101b5210_8 *)(*out_ecx)), (*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (cVar1 == '\0')
    {
        *out_eax = (TextInputFiles_Nop(), 0u);
        param_1->f_f108 = 1;
        *out_eax = 0xffffffff;
        return;
    }
    *out_eax = (FsTextInput_Init((struct o_101abb40_0 *)((struct o_101b5210_8 *)(*out_ecx)), (uintptr_t)(&param_1->p_4)), 0u);
    param_1->f_f108 = 2;
    param_1->f_f10c = 0;
    param_1->f_f110 = 5;
    param_1->f_f118 = 0x78;
    param_1->f_f11c = (uint8_t)1;
    param_1->f_8c81 = (uint8_t)0;
    param_1->f_8c84 = 0;
    param_1->f_ec2c = (uint8_t)0;
    param_1->f_ec2d = (uint8_t)0;
    param_1->f_ec2e = (uint8_t)0;
    param_1->f_ec2f = (uint8_t)0;
    param_1->f_ec30 = 0;
    param_1->f_f100 = (uint8_t)0;
    param_1->f_ec34 = (uint8_t)0;
    param_1->f_ef22 = (uint8_t)0;
    param_1->f_f11d = (uint8_t)0;
    *out_eax = 1;
    return;
}

#undef FsWordCompletion_init
#undef FsWordCompletion_load

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) FsTextInput_init((struct o_101b5210_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
