/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108a50 */
#define XI_TYPED
#include "NetCellFont_Free_10108a50.h"
#include "GNString_Compare_RC8GNString_101088c0.h"
#include "NetCellFont_GetNextBlock_10108870.h"
#include "NetCellFont_GetPrevBlock_101088a0.h"
#include "NetCellFont_InsertAndCoalesce_10108780.h"
#include "NetCellFont_InsertBlock_10108700.h"
#include "NetCellFont_UnlinkBlock_10108d80.h"

uintptr_t NetCellFont_Free(uintptr_t self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ((struct o_10108a50_1 *)arg1)->f_0 = 0u;
    ((struct o_10108a50_1 *)arg1)->f_a = (uint16_t)0u;
    ((struct o_10108a50_1 *)arg1)->f_8 = (uint16_t)0u;
    *out_edx = arg1;
    t1 = NetCellFont_GetPrevBlock_101088a0(self, arg1, out_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_10108aa0;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    if (((struct o_10108a50_v8 *)esi)->f_0 != 0)
    {
        goto L_10108aa0;
    }
    t3 = ((struct o_10108a50_1 *)edx)->f_6;
    ((struct o_10108a50_v8 *)esi)->f_6 = (uint16_t)((uint16_t)(t3 + ((struct o_10108a50_v8 *)esi)->f_6));
    *out_eax = ((uint32_t)eax & 0xffff0000u) | t3;
    *out_edx = edx;
    t4 = ((struct o_10108a50_v8 *)esi)->f_6;
    t5 = (NetCellFont_GetNextBlock((struct o_10108870_0 *)self, esi, &pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        edx = t6;
        ebx = esi;
        ebp = t4;
    }
    else
    {
        eax = t5;
        edx = t6;
        ebx = esi;
        ebp = t4;
        ((struct o_1004e8d0_v10344 *)eax)->f_4 = (uint16_t)((uint16_t)ebp);
    }
    *out_ebx = ebx;
    *out_ebp = ebp;
    t7 = NetCellFont_InsertAndCoalesce((struct o_10108780_0 *)self, (struct o_10108700_2 *)esi, eax, (uint32_t)(*out_ebp), (*out_ebx), edx, out_ecx, out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_10108aaa:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (NetCellFont_GetNextBlock((struct o_10108870_0 *)self, ebx, &pnx_callee_eax), pnx_callee_eax);
    t12 = (*out_edx);
    if (t11 == 0)
    {
        eax = t11;
        edx = t12;
    }
    else
    {
        eax = t11;
        edx = t12;
        esi = t11;
        if (((struct o_10108a50_v8 *)esi)->f_0 == 0)
        {
            *out_edx = edx;
            t13 = NetCellFont_UnlinkBlock((struct o_10108d80_0 *)self, (struct o_10108d80_1 *)esi, eax, &pnx_callee_eax, out_ecx, out_edx);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            ((struct o_10108780_v11 *)ebx)->f_6 = (uint16_t)((uint16_t)(((struct o_10108780_v11 *)ebx)->f_6 + ((struct o_10108a50_v8 *)esi)->f_6));
            *out_edx = t15;
            t16 = ((struct o_10108780_v11 *)ebx)->f_6;
            t17 = (NetCellFont_GetNextBlock((struct o_10108870_0 *)self, esi, &pnx_callee_eax), pnx_callee_eax);
            t18 = (*out_edx);
            if (t17 == 0)
            {
                eax = t17;
                edx = t18;
                ebp = (ebp & 0xffff0000u) | t16;
            }
            else
            {
                eax = t17;
                edx = t18;
                ebp = (ebp & 0xffff0000u) | t16;
                ((struct o_1004e8d0_v10344 *)eax)->f_4 = (uint16_t)((uint16_t)ebp);
            }
            *out_ebx = ebx;
            *out_ebp = ebp;
            t19 = NetCellFont_InsertAndCoalesce((struct o_10108780_0 *)self, (struct o_10108700_2 *)ebx, eax, (uint32_t)(*out_ebp), (*out_ebx), edx, out_ecx, out_edx);
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
        }
    }
    *out_eax = eax;
    t21 = GNString_Compare_RC8GNString(0u, (struct o_101088c0_1 *)self, (*out_eax), (struct o_101088c0_1 *)self, edx, out_edx);
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t22;
    return t21;
L_10108aa0:;
    ((struct o_10108990_v174 *)edx)->f_0 = 0u;
    *out_edi = self;
    *out_eax = (uintptr_t)((struct o_10017520_4 *)eax);
    *out_edx = (uintptr_t)((struct o_10108990_v174 *)edx);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10017520_4 *)(*out_eax));
        t9 = (XI_AT(-24) NetCellFont_InsertBlock(0u, (struct o_10108700_1 *)self, (struct o_10108700_2 *)((struct o_10108990_v174 *)edx), (*out_edi), reg_esi, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    ebx = arg1;
    ebp = 0u;
    goto L_10108aaa;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_Free(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) NetCellFont_Free((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
