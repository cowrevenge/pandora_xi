/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ccf50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_SendPos_101ccf50.h"
#include "YkFurniture_CanBePut_101cebf0.h"

void YkFurniture_SendPos(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[248];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 208;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(self + (108)) <= 0)
    {
        ebp = xi_ld32(self + (108));
    }
    else
    {
        ebp = xi_ld32(self + (108));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u);
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
        ecx = ebp;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    if (arg1 != 5u) goto L_101ccfc4;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(uintptr_t)(self));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-180), xi_ld32(pnx_sp0 + (-160)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101d5e50u)((uint32_t)(uintptr_t)(self));
    t1 = machine_edx;
    xi_st8(self + (44), (uint8_t)(1u));
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)(YkFurniture_CanBePut((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = machine_edx;
    if ((uint8_t)t2 == 0u) goto L_101cd051;
    eax = t2;
    edx = t3;
    if ((int32_t)ebp <= 0) goto L_101cd051;
    esi = 0u;
L_101ccfa3: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(5u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
        t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101ccf50u)(5u);
        t5 = machine_edx;
        eax = t4;
        edx = t5;
    }
    if ((int32_t)(esi + 1u) < (int32_t)ebp)
    {
        esi = esi + 1u;
        goto L_101ccfa3;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-148));
    *out_esi = xi_ld32(pnx_sp0 + (-156));
    *out_edi = xi_ld32(pnx_sp0 + (-160));
    *out_ebp = xi_ld32(pnx_sp0 + (-152));
    return;
L_101ccfc4: ;
    t6 = (in_eax & 0xffffff00u) | xi_ld8(self + (5));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t6));
    t7 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t7));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
    t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100eb490u)(t7, t6);
    t9 = machine_edx;
    xi_st8(XI_PTRP(unsigned char *, self) + (6), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t8) + (17)) & 3u));
    t10 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t8) + (22));
    xi_st32(self + (20), (uint32_t)(t10));
    t11 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t8) + (23));
    xi_st32(self + (24), (uint32_t)(t11));
    t12 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t8) + (24));
    xi_st32(self + (28), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t12));
    t13 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t8) + (25));
    t14 = xi_ld32(self + (24));
    xi_st32(self + (32), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t14));
    t15 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t15));
    t16 = (uint32_t)(int8_t)xi_ld8(self + (6));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = t15;
    t17 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101cdd90u)(t16, t15, t14, t12);
    t18 = machine_edx;
    t19 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t19));
    *out_edx = t18;
    t20 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101cdf50u)(t19);
    t21 = machine_edx;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(uintptr_t)(self));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = t21;
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101d5e50u)((uint32_t)(uintptr_t)(self));
    t22 = machine_edx;
    *out_edx = t22;
    t23 = (uint32_t)(uintptr_t)(YkFurniture_CanBePut((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t24 = machine_edx;
    if ((uint8_t)t23 != 0u)
    {
        eax = t23;
        edx = t24;
        xi_st32(self + (108), (uint32_t)(0u));
        if ((int32_t)ebp <= 0) goto L_101cd051;
        esi = 0u;
L_101cd03e: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(arg1));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
            t25 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101ccf50u)(arg1);
            t26 = machine_edx;
            eax = t25;
            edx = t26;
        }
        if ((int32_t)(esi + 1u) < (int32_t)ebp)
        {
            esi = esi + 1u;
            goto L_101cd03e;
        }
    }
L_101cd051: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-148));
    *out_esi = xi_ld32(pnx_sp0 + (-156));
    *out_edi = xi_ld32(pnx_sp0 + (-160));
    *out_ebp = xi_ld32(pnx_sp0 + (-152));
    return;
}
