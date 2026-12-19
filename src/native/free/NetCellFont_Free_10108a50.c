/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_Free_10108a50.h"
#include "GNString_Compare_RC8GNString_101088c0.h"
#include "NetCellFont_GetNextBlock_10108870.h"
#include "NetCellFont_GetPrevBlock_101088a0.h"
#include "NetCellFont_InsertAndCoalesce_10108780.h"
#include "NetCellFont_InsertBlock_10108700.h"
#include "NetCellFont_UnlinkBlock_10108d80.h"

void NetCellFont_Free(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (10), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)(0u));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(NetCellFont_GetPrevBlock((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10108aa0;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u) goto L_10108aa0;
    t3 = xi_ld16(XI_PTR(unsigned char *, edx) + (6));
    xi_st16(XI_PTR(unsigned char *, esi) + (6), (uint16_t)((uint16_t)(t3 + xi_ld16(XI_PTR(unsigned char *, esi) + (6)))));
    *out_eax = (eax & 0xffff0000u) | t3;
    *out_edx = edx;
    t4 = xi_ld16(XI_PTR(unsigned char *, esi) + (6));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = (uint32_t)(uintptr_t)((NetCellFont_GetNextBlock((uint32_t)(uintptr_t)(self), esi, &pnx_callee_eax), 0u));
    t6 = (*out_edx);
    if (t5 == 0u)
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
        xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)ebp));
    }
    *out_ebx = ebx;
    *out_ebp = ebp;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = (uint32_t)(uintptr_t)((NetCellFont_InsertAndCoalesce((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, eax, ebp, ebx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_10108aaa: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t11 = (uint32_t)(uintptr_t)((NetCellFont_GetNextBlock((uint32_t)(uintptr_t)(self), ebx, &pnx_callee_eax), 0u));
    t12 = (*out_edx);
    if (t11 == 0u)
    {
        eax = t11;
        edx = t12;
    }
    else
    {
        eax = t11;
        edx = t12;
        esi = t11;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = (uint32_t)(uintptr_t)((NetCellFont_UnlinkBlock((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, ebx) + (6), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (6)) + xi_ld16(XI_PTR(unsigned char *, esi) + (6)))));
            *out_edx = t15;
            t16 = xi_ld16(XI_PTR(unsigned char *, ebx) + (6));
    t17 = (uint32_t)(uintptr_t)((NetCellFont_GetNextBlock((uint32_t)(uintptr_t)(self), esi, &pnx_callee_eax), 0u));
            t18 = (*out_edx);
            if (t17 == 0u)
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
                xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)ebp));
            }
            *out_ebx = ebx;
            *out_ebp = ebp;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t19 = (uint32_t)(uintptr_t)((NetCellFont_InsertAndCoalesce((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, eax, ebp, ebx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
        }
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t21 = (uint32_t)(uintptr_t)((GNString_Compare_RC8GNString(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t22;
    return;
L_10108aa0: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0u));
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t9 = (uint32_t)(uintptr_t)((NetCellFont_InsertBlock(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, in_edi, esi, in_edi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    ebx = arg1;
    ebp = 0u;
    goto L_10108aaa;
}
