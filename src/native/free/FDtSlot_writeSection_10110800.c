/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSlot_writeSection_10110800.h"
#include "FDtCondition_IsEmpty_1010a780.h"
#include "FDtCondition_MakeAttrString_1010abb0.h"
#include "FDtCondition_MakeOpeString_1010acd0.h"
#include "FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900_10112900.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t FDtSlot_writeSection(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
        edx = 0u;
    }
    else
    {
        eax = xi_ld32(self + (32));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    if (eax == 0u) goto L_10110825;
    if (edx == 0u) goto L_10110825;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u) goto L_10110848;
L_10110825: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu));
    t4 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1036bf8cu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)(self));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-24)));
    t5 = (uint32_t)(uintptr_t)(FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(0u, t4, (uint32_t)(uintptr_t)(self), arg1, 2u, 0x1036bf8cu, 0u, in_edi, edx, esi, arg1, 2u, 0x1036bf8cu, 0u, t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t6 = in_edx;
    eax = t5;
    edx = t6;
L_1011086e: ;
    if (xi_ld32(self + (36)) != 0u)
    {
        ecx = xi_ld32(self + (36));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t7 = (FDtCondition_IsEmpty(XI_CAST(uint32_t *, ecx), eax, &pnx_callee_eax), 0u);
        t8 = in_edx;
        if ((uint8_t)t7 != 0u)
        {
            eax = t7;
            edx = t8;
        }
        else
        {
            eax = t7;
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            FDtCondition_MakeAttrString(XI_CAST(unsigned char *, xi_ld32(self + (36))), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t9 = in_edx;
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            FDtCondition_MakeOpeString(XI_CAST(unsigned char *, xi_ld32(self + (36))), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            t10 = xi_ld32(self + (36)) + 0x20u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t11 = xi_ld32(self + (4));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036bf84u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)(self));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t12 = (uint32_t)(uintptr_t)(FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(0u, t11, (uint32_t)(uintptr_t)(self), arg1, 2u, 0x1036bf84u, 0u, in_edi, edx, esi, arg1, 2u, 0x1036bf84u, 0u, t11, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
            t13 = in_edx;
            *out_edx = t13;
            t14 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t15 = in_edx;
            *out_edx = t15;
            t16 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t17 = in_edx;
            eax = t16;
            edx = t17;
        }
    }
    if (xi_ld32(self + (40)) != 0u)
    {
        ecx = xi_ld32(self + (40));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t18 = (FDtCondition_IsEmpty(XI_CAST(uint32_t *, ecx), eax, &pnx_callee_eax), 0u);
        t19 = in_edx;
        if ((uint8_t)t18 != 0u)
        {
            edx = t19;
        }
        else
        {
            eax = t18;
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            FDtCondition_MakeAttrString(XI_CAST(unsigned char *, xi_ld32(self + (40))), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t20 = in_edx;
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            FDtCondition_MakeOpeString(XI_CAST(unsigned char *, xi_ld32(self + (40))), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            t21 = xi_ld32(self + (40)) + 0x20u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t21));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            t22 = xi_ld32(self + (4));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t22));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036bf7cu));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)(self));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t23 = (uint32_t)(uintptr_t)(FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(0u, t22, (uint32_t)(uintptr_t)(self), arg1, 2u, 0x1036bf7cu, 0u, in_edi, edx, esi, arg1, 2u, 0x1036bf7cu, 0u, t22, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
            t24 = in_edx;
            *out_edx = t24;
            t25 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t26 = in_edx;
            *out_edx = t26;
            (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t27 = in_edx;
            edx = t27;
        }
    }
    esi = xi_ld32(self + (64));
L_1011093d: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_1011095e;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        goto L_1011095e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
    t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (12))))(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), arg1);
    t29 = in_edx;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        edx = t29;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        edx = t29;
        esi = eax;
    }
    goto L_1011093d;
L_10110848: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    t1 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036bf8cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)(self));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t2 = (uint32_t)(uintptr_t)(FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(0u, t1, (uint32_t)(uintptr_t)(self), arg1, 2u, 0x1036bf8cu, 0u, in_edi, edx, esi, arg1, 2u, 0x1036bf8cu, 0u, t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t3 = in_edx;
    eax = t2;
    edx = t3;
    goto L_1011086e;
L_1011095e: ;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
