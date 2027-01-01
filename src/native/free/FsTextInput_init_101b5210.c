/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5210 */
#define XI_TYPED
#include "FsTextInput_init_101b5210.h"
#include "TextInputFiles_Nop_101908d0.h"

/* not converted yet: FsTextInput_Init */
#ifdef XI_JUDGE32
#include "FsTextInput_Init_101abb40.h"
#define FsTextInput_Init(a0, a1) (FsTextInput_Init)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void FsTextInput_Init(uintptr_t, uintptr_t);
#endif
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
void FsTextInput_init(struct o_101b5210_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    param_1->f_8c78 = (uintptr_t)c_101b7e90;
    param_1->f_8c80_1 = (uint8_t)0u;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    }
    else
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        if (eax == 2u)
        {
            goto L_101b5241;
        }
        if (eax != 3u)
        {
            goto L_101b5246;
        }
    L_101b5241:;
        eax = 1u;
    }
L_101b5246:;
    *out_edx = edx;
    t1 = (FsWordCompletion_init(-20, (uintptr_t)(&param_1->p_4), (uint32_t)eax + 1u, (uint32_t)eax + 1u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = ((uint32_t)FsWordCompletion_load(-16, 0x0u, (uintptr_t)(&param_1->p_4), 0u, eax, reg_ebp, (uint32_t)(*out_ebx), reg_edi, (*out_edx), (*out_esi), reg_ebp, (uint32_t)(*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_101b527b;
    }
    *out_eax = (uint32_t)eax;
    t6 = TextInputFiles_Nop();
    eax = t6;
    param_1->f_f108 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_101b527b:;
    FsTextInput_Init((uintptr_t)(&param_1->a_4074[3951]), (uintptr_t)(&param_1->p_4));
    param_1->f_f108 = 2u;
    param_1->f_f10c = 0u;
    param_1->f_f110 = 5u;
    param_1->f_f118 = 0x78u;
    param_1->f_f11c = (uint8_t)1u;
    param_1->f_8c81_1 = (uint8_t)0u;
    param_1->f_8c84 = 0u;
    param_1->f_ec2c_1 = (uint8_t)0u;
    param_1->f_ec2d_1 = (uint8_t)0u;
    param_1->f_ec2e_1 = (uint8_t)0u;
    param_1->f_ec2f_1 = (uint8_t)0u;
    param_1->f_ec30 = 0u;
    param_1->f_f100 = (uint8_t)0u;
    param_1->f_ec34_1 = (uint8_t)0u;
    param_1->f_ef22_1 = (uint8_t)0u;
    param_1->f_f11d = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 1u;
        return;
    }
}

#undef FsTextInput_Init
#undef FsWordCompletion_init
#undef FsWordCompletion_load

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) FsTextInput_init((struct o_101b5210_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
