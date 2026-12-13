/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010abb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtCondition_MakeAttrString_1010abb0.h"
#include "GNString__copyData_101092c0.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"
#include "std_string_assign_cstr_101093b0.h"

uint32_t FDtCondition_MakeAttrString(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-60)));
    (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-48)), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), edx, &pnx_callee_eax), 0u);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    edi = 0u;
L_1010abc7: ;
    if (xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self))) == 0u) goto L_1010abef;
    esi = xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self)));
    ecx = 0x1eu;
L_1010abd3: ;
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(esi >> (ecx - 6u & 0x1fu) & 0x3fu));
    if ((esi >> (ecx - 6u & 0x1fu) & 0x3fu) == 0u) goto L_1010abe9;
    eax = (esi >> (ecx - 6u & 0x1fu) & 0xffffff00u) | (esi >> (ecx - 6u & 0x1fu) & 0x3fu);
    ecx = ecx - 6u;
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)((uint8_t)eax + 0x20u)));
    if ((int32_t)ecx > 0)
    {
        edx = edx + 1u;
        goto L_1010abd3;
    }
    edx = edx + 1u;
L_1010abe9: ;
    if ((int32_t)(edi + 1u) < 3)
    {
        edi = edi + 1u;
        goto L_1010abc7;
    }
L_1010abef: ;
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    GNString__copyData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), in_edx, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = in_edx;
    if (xi_ld32(self + (12)) != 0u)
    {
        eax = xi_ld32(self + (12));
        edx = t1;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x10354054u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
        t3 = (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), 0x10354054u, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t4 = in_edx;
        t5 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), edx, &pnx_callee_eax), 0u);
        eax = t5;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        edi = 0u;
L_1010ac33: ;
        if (xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u) goto L_1010ac5c;
        esi = xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0xcu));
        ecx = 0x1eu;
L_1010ac40: ;
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(esi >> (ecx - 6u & 0x1fu) & 0x3fu));
        if ((esi >> (ecx - 6u & 0x1fu) & 0x3fu) == 0u)
        {
            eax = (esi >> (ecx - 6u & 0x1fu) & 0xffffff00u) | (esi >> (ecx - 6u & 0x1fu) & 0x3fu);
            goto L_1010ac56;
        }
        eax = (esi >> (ecx - 6u & 0x1fu) & 0xffffff00u) | (esi >> (ecx - 6u & 0x1fu) & 0x3fu);
        ecx = ecx - 6u;
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)((uint8_t)eax + 0x20u)));
        if ((int32_t)ecx > 0)
        {
            edx = edx + 1u;
            goto L_1010ac40;
        }
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x20u);
        edx = edx + 1u;
L_1010ac56: ;
        if ((int32_t)(edi + 1u) < 3)
        {
            edi = edi + 1u;
            goto L_1010ac33;
        }
L_1010ac5c: ;
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
        t6 = GNString__copyData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), in_edx, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
        t7 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), edx, &pnx_callee_eax), 0u);
        t8 = in_edx;
        *out_edx = t8;
        (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t9 = in_edx;
        if (xi_ld32(pnx_sp0 + (-28)) == 0u)
        {
            edx = t9;
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-28));
            edx = t9;
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        }
        xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
        t10 = (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), eax, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t11 = in_edx;
        *out_edx = t11;
        (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t12 = in_edx;
        edx = t12;
    }
    else
    {
        eax = xi_ld32(self + (12));
        edx = t1;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1036bf18u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
        (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), 0x1036bf18u, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t2 = in_edx;
        edx = t2;
    }
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t13 = (GNString_ctor_RC8GNString(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), eax, arg1, edx, &pnx_callee_eax), 0u);
    t14 = in_edx;
    (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    return arg1;
    return eax;
}
