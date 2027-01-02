/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ceef0 */
#define XI_TYPED
#include "FurnitureLocatedInfo_Dislocate_101ceef0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_GetY_101cead0.h"

uintptr_t FurnitureLocatedInfo_Dislocate(uintptr_t self, struct o_101ceef0_1 *arg1, uint32_t in_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = self;
    t1 = (uint32_t)YkFurniture_CanHang((struct o_101cd3b0_v381 *)arg1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_101cef3c;
    }
    eax = edx + 0x1041u;
    ecx = ((uint32_t)ecx & 0xffffff00u) | 4u;
    edx = 0x5cu;
    ebx = in_ebx;
L_101cef12:;
    if (((uint8_t *)eax)[-1] != arg1->a_0[0].f_5_1)
    {
        ebx = (ebx & 0xffffff00u) | ((uint8_t *)eax)[-1];
    }
    else
    {
        if (*((uint8_t *)eax) != arg1->a_0[0].f_10_4)
        {
            ebx = *((uint8_t *)eax);
        }
        else
        {
            ebx = *((uint8_t *)eax);
            ((uint8_t *)eax)[-1] = (uint8_t)0u;
            *((uint8_t *)eax) = (uint8_t)0u;
            ((uint8_t *)eax)[1] = (uint8_t)((uint8_t)((uint32_t)ecx));
        }
    }
    if (((uint32_t)edx) != 1u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (5));
        edx = ((uint32_t)edx) - 1u;
        goto L_101cef12;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (5));
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
L_101cef3c:;
    reg_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = (YkFurniture_GetY((struct o_101cead0_0 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax != 0)
    {
        goto L_101cef86;
    }
    eax = (uint32_t)edx + 2u;
    ebx = in_ebx;
    esi = 0x14u;
L_101cef51:;
    edx = 0x1au;
L_101cef56:;
    if (((struct o_101ceef0_v45 *)eax)[-1].f_6 != arg1->a_0[0].f_5_1)
    {
        ebx = (ebx & 0xffffff00u) | ((struct o_101ceef0_v45 *)eax)[-1].f_6;
    }
    else
    {
        if (((struct o_101ceef0_v45 *)eax)->f_0_1 != arg1->a_0[0].f_10_4)
        {
            ebx = ((struct o_101ceef0_v45 *)eax)->f_0_1;
        }
        else
        {
            ebx = ((struct o_101ceef0_v45 *)eax)->f_0_1;
            ((struct o_101ceef0_v45 *)eax)[-1].f_6 = (uint8_t)0u;
            ((struct o_101ceef0_v45 *)eax)->f_0_1 = (uint8_t)0u;
            ((struct o_101ceef0_v45 *)eax)->f_2 = (uint8_t)3u;
            ((struct o_101ceef0_v45 *)eax)->f_4 = (uint16_t)0u;
        }
    }
    if (((uint32_t)edx) != 1u)
    {
        eax = (uintptr_t)((((struct o_101ceef0_v45 *)eax) + (1)));
        edx = ((uint32_t)edx) - 1u;
        goto L_101cef56;
    }
    eax = (uintptr_t)((((struct o_101ceef0_v45 *)eax) + (1)));
    if (esi != 1u)
    {
        esi = esi - 1u;
        goto L_101cef51;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
L_101cef86:;
    eax = (uint32_t)edx + 3u;
    ecx = ((uint32_t)ecx & 0xffffff00u) | 3u;
    ebx = in_ebx;
    esi = 0x14u;
L_101cef8b:;
    edx = 0x1au;
L_101cef90:;
    if (((uint8_t *)eax)[-2] != arg1->a_0[0].f_5_1)
    {
        ebx = (ebx & 0xffffff00u) | ((uint8_t *)eax)[-2];
    }
    else
    {
        if (*((uint8_t *)eax) != arg1->a_0[0].f_10_4)
        {
            ebx = *((uint8_t *)eax);
        }
        else
        {
            ebx = *((uint8_t *)eax);
            t7 = ((uint8_t *)eax)[-3];
            ((uint8_t *)eax)[-2] = (uint8_t)0u;
            *((uint8_t *)eax) = (uint8_t)0u;
            if (((uint8_t)t7) == 0u)
            {
                ebx = (ebx & 0xffffff00u) | t7;
                ((uint8_t *)eax)[1] = (uint8_t)((uint8_t)((uint32_t)ecx));
            }
            else
            {
                ebx = (ebx & 0xffffff00u) | t7;
                t8 = ((uint8_t *)eax)[1];
                ((uint8_t *)eax)[1] = (uint8_t)((uint8_t)(t8 | 2u));
            }
        }
    }
    if (((uint32_t)edx) != 1u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (8));
        edx = ((uint32_t)edx) - 1u;
        goto L_101cef90;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (8));
    if (esi != 1u)
    {
        esi = esi - 1u;
        goto L_101cef8b;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FurnitureLocatedInfo_Dislocate(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FurnitureLocatedInfo_Dislocate((uintptr_t)(uintptr_t)(a0), (struct o_101ceef0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
