/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c210 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KmItem_fn_1021c210_1021c210.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_AppendEntry_1021c5b0.h"
#include "FaqHelp_RemoveByKey_1021c680.h"
#include "FaqHelp_Reset_1021d270.h"
#include "FaqHelp_SetId_1021d380.h"

uint32_t KmItem_fn_1021c210(uintptr_t self, uint16_t *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uint32_t t3;
    struct o_1021c210_v21 *t4;
    uintptr_t t5;
    struct o_1021c210_v21 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = arg_0x8;
    t2 = (uintptr_t)(((unsigned char *)self + ((uint8_t)t1) * XI_BY(24, 44)));
    t3 = *(uint16_t *)((unsigned char *)self + XI_BY(0x80, 0x98) + ((uint8_t)t1) * XI_BY(24, 28));
    arg_0x8 = t2;
    if (((uint16_t)t3) != 0u)
    {
        eax = t2;
        ecx = ((uint32_t)self & 0xffff0000u) | t3;
        edi = t1;
        goto L_1021c25c;
    }
    edi = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = ((struct o_1021c210_v21 *)(XI_AT(-24) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)g_10621808, *arg1, reg_edi, (*out_edx), reg_esi, (void *)reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t5 = (*out_edx);
    if (t4 == 0)
    {
        edx = t5;
        ebx = (uintptr_t)t4;
    }
    else
    {
        edx = t5;
        ebx = (uintptr_t)t4;
        ((struct o_1021c210_v21 *)ebx)->f_1b3 = (uint8_t)((uint8_t)(((struct o_1021c210_v21 *)ebx)->f_1b3 + 1u));
    }
L_1021c296:;
    *out_edx = edx;
    t10 = FaqHelp_AppendEntry((struct o_1021c5b0_0 *)self, arg1, (struct o_1015ee40_v31 *)((struct o_101327d0_v583 *)ebx), (*out_edx), edi, out_edx);
    t11 = (*out_edx);
    if (((struct o_101327d0_v583 *)ebx) == 0)
    {
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = t10;
        edx = t11;
        ((struct o_101327d0_v583 *)ebx)->f_1b3 = (uint8_t)((uint8_t)(((struct o_101327d0_v583 *)ebx)->f_1b3 - 1u));
    }
L_1021c2aa:;
    t12 = (((uint32_t)eax) & 0xffff0000u) | (*arg1);
    *out_edx = edx;
    t13 = arg_0x8;
    {
        pnx_callee_eax = reg_eax;
        t14 = ((XI_AT(-28) FaqHelp_SetId(t13 + 0x6cu, t12, edi, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_edx);
    if (((uint8_t)t14) == 1u)
    {
        eax = t14;
        edx = t15;
    }
    else
    {
        eax = t14;
        edx = t15;
        ebx = t13;
        if (((struct o_1021c210_v4 *)ebx)->a_6c[0].f_14 == 0u)
        {
            *out_edx = edx;
            t16 = FaqHelp_RemoveByKey(self, (*out_edx), edi, out_edx);
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_1021c25c:;
    if ((*arg1) == ((uint16_t)ecx))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*arg1);
        edx = in_edx;
        goto L_1021c2aa;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*arg1);
    {
        pnx_callee_eax = reg_eax;
        t6 = ((struct o_1021c210_v21 *)(XI_AT(-24) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)g_10621808, (uint16_t)((uint32_t)eax), reg_edi, (*out_edx), reg_esi, (void *)reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    if (t6 == 0)
    {
        ebx = (uintptr_t)t6;
    }
    else
    {
        ebx = (uintptr_t)t6;
        ((struct o_1021c210_v21 *)ebx)->f_1b3 = (uint8_t)((uint8_t)(((struct o_1021c210_v21 *)ebx)->f_1b3 + 1u));
    }
    *out_edx = arg_0x8;
    t7 = arg_0x8;
    (FaqHelp_Reset((struct o_1021d270_0 *)(t7 + 0x6cu), t7 + 0x6cu, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    FaqHelp_RemoveByKey(self, (*out_edx), edi, out_edx);
    t9 = (*out_edx);
    edx = t9;
    goto L_1021c296;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_fn_1021c210(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) KmItem_fn_1021c210((uintptr_t)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
