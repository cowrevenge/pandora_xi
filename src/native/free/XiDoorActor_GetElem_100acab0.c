/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100acab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_GetElem_100acab0.h"
#include "XiDoorActor_GetDoorMatrix_100ad300.h"
#include "XiDoorActor_GetModelNum_100ad2e0.h"

uint32_t XiDoorActor_GetElem(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d15;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    if (arg1 != 4u) goto L_100acb0a;
    *out_eax = xi_ld32(self + (0));
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-72)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))));
    t3 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t4));
    *out_eax = t4;
    t5 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (8));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t6));
    *out_eax = t6;
    *out_edx = xi_ld32(self + (0));
    t7 = xi_ld32(self + (0));
    t8 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t9 = (*out_edx);
    t10 = xi_ld32(XI_PTR(unsigned char *, t8) + (12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t10));
    *out_edx = t9;
    return (t10 & 0xffffff00u) | 1u;
L_100acb0a: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t11 = (uint32_t)(uintptr_t)((XiDoorActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t12 = (*out_edx);
    if ((int32_t)arg1 <= (int32_t)t11)
    {
        eax = t11;
        edx = t12;
        edi = arg1;
    }
    else
    {
        eax = t11;
        edx = t12;
        edi = 0u;
    }
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    XiDoorActor_GetDoorMatrix((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t13 = xi_ld32(pnx_sp0 + (-12));
    t14 = xi_ld32(pnx_sp0 + (-8));
    d15 = (double)xi_ldf32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t13));
    t16 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t14));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)d15));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t16));
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    *out_edx = t16;
    return (arg2 & 0xffffff00u) | 1u;
    return eax;
}
