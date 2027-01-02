/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb5a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsWordCompletion_AddItem_101bb5a0.h"
#include "FsWordCategory_init_101ba5c0.h"
#include "FsWordCompletion_BuildItems_101bb4b0.h"
#include "TextInputFiles_AppendPadded_101bca40.h"
#include "TextInputFiles_ReserveZeroed_101bcac0.h"

uint32_t FsWordCompletion_AddItem(uintptr_t self, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebp;
    struct o_101bb5a0_8 *ebx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_10028cd0_v255 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101bb2b0_12 *t4;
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
    t1 = (uint32_t)TextInputFiles_AppendPadded((struct o_101bca40_0 *)((struct o_101bb5a0_0 *)self)->f_210, (struct o_10001520_v178 *)ebx, 0x4cu, 0u);
    t2 = (*out_edx);
    t3 = ebx->f_48;
    t4 = ((struct o_101bb5a0_0 *)self)->f_210;
    arg_0x4 = t1;
    t5 = TextInputFiles_ReserveZeroed((struct o_101bca40_0 *)t4, t3);
    if (t1 == 0u)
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
    ((XI_AT(-32) FsWordCompletion_BuildItems(0u, self, ebp, t6, arg3, eax, reg_ebp, (*out_ebx), reg_edi, t6, reg_esi, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t7 = (*out_edx);
    if (((int32_t)(*((uintptr_t *)arg2))) >= 0)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
        t8 = ((struct o_101bb5a0_0 *)self)->f_224;
        *((uintptr_t *)arg2) = t8;
        t9 = (uint32_t)((struct o_101bb5a0_0 *)self)->f_224 + 1u;
        ((struct o_101bb5a0_0 *)self)->f_224 = t9;
    }
    {
        pnx_callee_eax = (*out_eax);
        (FsWordCategory_init((struct o_101ba5c0_0 *)(((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)((uint32_t)(*((uintptr_t *)arg2)))) * XI_BY(496, 516))), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = ebx->f_48;
    t11 = (uint32_t)arg_0x4;
    *out_eax = (uintptr_t)(*(struct o_10028cd0_v255 **)((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)((uint32_t)(*((uintptr_t *)arg2)))) * XI_BY(496, 516)));
    t12 = *(struct o_10028cd0_v255 **)((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)((uint32_t)(*((uintptr_t *)arg2)))) * XI_BY(496, 516));
    t13 = XI_CALL_AT(-16, (uintptr_t)t12->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)(((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)((uint32_t)(*((uintptr_t *)arg2)))) * XI_BY(496, 516))), (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)ebp, (uintptr_t)t10, (uintptr_t)1u);
    *out_ebx = in_ebx;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_101bb65b:;
    if (((int32_t)(*((uintptr_t *)arg2))) >= 0)
    {
        t14 = (uint32_t)((struct o_101bb5a0_0 *)self)->f_224 - 1u;
        ((struct o_101bb5a0_0 *)self)->f_224 = t14;
        *((uintptr_t *)arg2) = 0xffffffffu;
    }
    *out_ebx = in_ebx;
    return (uint32_t)arg2 & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_AddItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) FsWordCompletion_AddItem((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
