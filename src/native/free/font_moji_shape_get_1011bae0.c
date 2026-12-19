/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011bae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_moji_shape_get_1011bae0.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "SetLocate_ii_1011c850.h"
#include "Util_Copy16Bytes_10039810.h"

uint32_t font_moji_shape_get(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(self + (116)) != 0u)
    {
        eax = xi_ld32(self + (116));
        edx = in_edx;
        goto L_1011bb19;
    }
    eax = xi_ld32(self + (116));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036c224u));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-20)));
    Util_Copy16Bytes(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0x1036c224u, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = t1;
    t2 = CYyTexMng_FindByName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, &pnx_callee_edx);
    t3 = machine_edx;
    xi_st32(self + (116), (uint32_t)(t2));
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1011bb19;
    }
    eax = t2;
    edx = t3;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1011bb19: ;
    if (xi_ld8(self + (128)) == 1u)
    {
        if (xi_ld32(self + (120)) != 0u)
        {
            eax = xi_ld32(self + (120));
        }
        else
        {
            eax = xi_ld32(self + (120));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t4 = pnx_gcall(0x1011c720u, 0x0u, 0u, 0u, 0u, 0u);
            t5 = machine_edx;
            eax = t4;
            edx = t5;
        }
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = (uint32_t)(uintptr_t)(SetLocate_ii((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, &pnx_callee_ecx, &pnx_callee_edx));
    if ((uint8_t)t6 == 0u) goto L_1011bb6b;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (8))) + (64)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (8));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (8))) + (64));
        eax = ecx;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    *out_eax = eax;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0u, (uint32_t)(uintptr_t)(eax));
    t9 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_1011bb6b: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (116))) + (64)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (116))) + (64));
    }
    else
    {
        esi = xi_ld32(self + (116));
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t10), 0u, (uint32_t)(uintptr_t)(eax));
    t13 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
    return eax;
}
