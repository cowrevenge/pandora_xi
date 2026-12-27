/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4430 */
#define XI_TYPED
#include "XiChocoboActor2_ctor_100a4430.h"

/* not converted yet: XiSkeletonActor_XiSkeletonActor_Create */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"
#ifdef XI_STACK
#define XiSkeletonActor_XiSkeletonActor_Create(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_Create)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define XiSkeletonActor_XiSkeletonActor_Create(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_Create)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t XiSkeletonActor_XiSkeletonActor_Create(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiSkeletonActor_XiSkeletonActor_Create(sp, ...) (XiSkeletonActor_XiSkeletonActor_Create)(__VA_ARGS__)
#endif
/* not converted yet: XiSkeletonActor_XiSkeletonActor_ctor_full */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_ctor_full_100d7240.h"
#ifdef XI_STACK
#define XiSkeletonActor_XiSkeletonActor_ctor_full(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_ctor_full)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define XiSkeletonActor_XiSkeletonActor_ctor_full(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_ctor_full)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t XiSkeletonActor_XiSkeletonActor_ctor_full(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiSkeletonActor_XiSkeletonActor_ctor_full(sp, ...) (XiSkeletonActor_XiSkeletonActor_ctor_full)(__VA_ARGS__)
#endif
void XiChocoboActor2_ctor(struct o_100a4430_0 *param_1, uintptr_t param_2, struct o_100a4430_2 *param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_4;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = in_esi;
    char cVar1;
    XiSkeletonActor_XiSkeletonActor_ctor_full(-16, (uintptr_t)param_1, param_2, (uintptr_t)param_3, param_4, 0u, 0u, in_ebx, in_edi, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx);
    param_1->f_0 = (struct o_n7897 *)c_1032d710;
    if (param_5 == 0)
    {
        param_5 = (uintptr_t)(&param_3->p_250);
    }
    cVar1 = ((struct o_100a4430_v15 *)param_5)->f_0;
    if (((uint32_t)param_1->f_a0c) != ((int)cVar1))
    {
        param_1->f_a10 = (uint16_t)(param_1->f_a10 | 1);
        param_1->f_a0c = (uint8_t)cVar1;
    }
    if (((int16_t)param_1->f_a12) != ((int16_t)((struct o_100a4430_v15 *)param_5)->f_2))
    {
        param_1->f_a12 = (uint16_t)((int16_t)((struct o_100a4430_v15 *)param_5)->f_2);
        param_1->f_a0e_2 = (uint16_t)(param_1->f_a0e_2 | 1);
    }
    if (((int16_t)param_1->f_a14) != ((int16_t)((struct o_100a4430_v15 *)param_5)->f_4))
    {
        param_1->f_a14 = (uint16_t)((int16_t)((struct o_100a4430_v15 *)param_5)->f_4);
        param_1->f_a0e_1 = (uint8_t)(param_1->f_a0e_1 | 2);
    }
    if (((int16_t)param_1->f_a16) != ((int16_t)((struct o_100a4430_v15 *)param_5)->f_6))
    {
        param_1->f_a16 = (uint16_t)((int16_t)((struct o_100a4430_v15 *)param_5)->f_6);
        param_1->f_a0e_1 = (uint8_t)(param_1->f_a0e_1 | 4);
    }
    if (((int16_t)param_1->f_a18) != ((int16_t)((struct o_100a4430_v15 *)param_5)->f_8))
    {
        param_1->f_a18 = (uint16_t)((int16_t)((struct o_100a4430_v15 *)param_5)->f_8);
        param_1->f_a0e_1 = (uint8_t)(param_1->f_a0e_1 | 8);
    }
    if (((int16_t)param_1->f_a1a) != ((int16_t)((struct o_100a4430_v15 *)param_5)->f_a))
    {
        param_1->f_a1a = (uint16_t)((int16_t)((struct o_100a4430_v15 *)param_5)->f_a);
        param_1->f_a0e_1 = (uint8_t)(param_1->f_a0e_1 | 0x10);
    }
    if (((int16_t)param_1->f_a1c) != ((int16_t)((struct o_100a4430_v15 *)param_5)->f_c))
    {
        param_1->f_a1c = (uint16_t)((int16_t)((struct o_100a4430_v15 *)param_5)->f_c);
        param_1->f_a0e_1 = (uint8_t)(param_1->f_a0e_1 | 0x20);
    }
    if (((int16_t)param_1->f_a1e) != ((int16_t)((struct o_100a4430_v15 *)param_5)->f_e))
    {
        param_1->f_a1e = (uint16_t)((int16_t)((struct o_100a4430_v15 *)param_5)->f_e);
        param_1->f_a0e_1 = (uint8_t)(param_1->f_a0e_1 | 0x40);
    }
    if (((int16_t)param_1->f_a20) != ((int16_t)((struct o_100a4430_v15 *)param_5)->f_10))
    {
        param_1->f_a20 = (uint16_t)((int16_t)((struct o_100a4430_v15 *)param_5)->f_10);
        param_1->f_a0e_1 = (uint8_t)(param_1->f_a0e_1 | 0x80);
    }
    if (((int16_t)param_1->f_a22) != ((int16_t)((struct o_100a4430_v15 *)param_5)->f_12))
    {
        param_1->f_a22 = (uint16_t)((int16_t)((struct o_100a4430_v15 *)param_5)->f_12);
        param_1->f_a0f_1 = (uint8_t)(param_1->f_a0f_1 | 1);
    }
    XiSkeletonActor_XiSkeletonActor_Create(-8, 0x0u, 0u, (uintptr_t)param_1, 0xffffffff, in_ebx, in_edi, in_esi, in_fswx, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef XiSkeletonActor_XiSkeletonActor_Create
#undef XiSkeletonActor_XiSkeletonActor_ctor_full

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiChocoboActor2_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) XiChocoboActor2_ctor((struct o_100a4430_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100a4430_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
