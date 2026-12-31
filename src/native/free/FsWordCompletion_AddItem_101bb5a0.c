/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb5a0 */
#define XI_TYPED
#include "FsWordCompletion_AddItem_101bb5a0.h"
#include "TextInputFiles_ReserveZeroed_101bcac0.h"

/* not converted yet: FsWordCategory_init */
#ifdef XI_JUDGE32
#include "FsWordCategory_init_101ba5c0.h"
#define FsWordCategory_init(a0, a1) (FsWordCategory_init)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void FsWordCategory_init(uintptr_t, uintptr_t *);
#endif
/* not converted yet: FsWordCompletion_BuildItems */
#ifdef XI_JUDGE32
#include "FsWordCompletion_BuildItems_101bb4b0.h"
#ifdef XI_STACK
#define FsWordCompletion_BuildItems(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) (FsWordCompletion_BuildItems)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define FsWordCompletion_BuildItems(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) (FsWordCompletion_BuildItems)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void FsWordCompletion_BuildItems(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsWordCompletion_BuildItems(sp, ...) (FsWordCompletion_BuildItems)(__VA_ARGS__)
#endif
/* not converted yet: TextInputFiles_AppendPadded */
#ifdef XI_JUDGE32
#include "TextInputFiles_AppendPadded_101bca40.h"
#define TextInputFiles_AppendPadded(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(TextInputFiles_AppendPadded)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t TextInputFiles_AppendPadded(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t FsWordCompletion_AddItem(struct o_101bb5a0_0 *self, uintptr_t arg2, uint32_t arg3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    struct o_101bb5a0_8 *ebx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101b5210_v12 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)((struct o_101bb5a0_8 *)arg_0x4)->f_44) <= 0)
    {
        goto L_101bb65b;
    }
    ebx = ((struct o_101bb5a0_8 *)arg_0x4);
    *out_edx = in_edx;
    t1 = TextInputFiles_AppendPadded((uintptr_t)self->f_210, (uintptr_t)ebx, 0x4cu, 0u);
    t2 = (*out_edx);
    t3 = ebx->f_48;
    t4 = self->f_210;
    arg_0x4 = t1;
    t5 = TextInputFiles_ReserveZeroed((struct o_101bca40_0 *)t4, t3);
    if (t1 == 0)
    {
        goto L_101bb65b;
    }
    eax = t5;
    ebp = t5;
    if (ebp == 0u)
    {
        goto L_101bb65b;
    }
    t6 = ebx->f_48;
    *out_ebx = (uintptr_t)ebx;
    (FsWordCompletion_BuildItems(-32, 0x0u, (uintptr_t)self, ebp, t6, arg3, eax, ebp, (uintptr_t)ebx, in_edi, t6, in_esi, (uintptr_t)ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t7 = (*out_edx);
    if (((int32_t)(*((uintptr_t *)arg2))) >= 0)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
        t8 = self->f_224;
        *((uintptr_t *)arg2) = t8;
        t9 = (uint32_t)self->f_224 + 1u;
        self->f_224 = t9;
    }
    (FsWordCategory_init((uintptr_t)(&self->a_22c[(int32_t)((uint32_t)(*((uintptr_t *)arg2)))]), out_eax), (uint32_t)(*out_eax));
    t10 = ebx->f_48;
    t11 = arg_0x4;
    *out_eax = self->a_22c[(int32_t)((uint32_t)(*((uintptr_t *)arg2)))].f_0;
    t12 = self->a_22c[(int32_t)((uint32_t)(*((uintptr_t *)arg2)))].f_0;
    t13 = XI_CALL_AT(-16, (uintptr_t)((struct o_101bb2b0_v203 *)t12)->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&self->a_22c[(int32_t)((uint32_t)(*((uintptr_t *)arg2)))]), (uintptr_t)t11, (uintptr_t)ebp, (uintptr_t)t10, (uintptr_t)1u);
    *out_ebx = in_ebx;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_101bb65b:;
    if (((int32_t)(*((uintptr_t *)arg2))) >= 0)
    {
        t14 = (uint32_t)self->f_224 - 1u;
        self->f_224 = t14;
        *((uintptr_t *)arg2) = 0xffffffffu;
    }
    *out_ebx = in_ebx;
    return (uint32_t)arg2 & 0xffffff00u;
    return eax;
}

#undef FsWordCategory_init
#undef FsWordCompletion_BuildItems
#undef TextInputFiles_AppendPadded

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_AddItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) FsWordCompletion_AddItem((struct o_101bb5a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
