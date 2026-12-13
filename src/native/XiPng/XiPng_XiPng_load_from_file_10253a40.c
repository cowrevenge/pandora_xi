/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiPng_XiPng_load_from_file_10253a40.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"

uint32_t XiPng_XiPng_load_from_file(struct XiPng *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    self->field_0x204 = (uint32_t)(0u);
;
    if (arg1 != 0u) goto L_10253aad;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self) + 4u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-40)));
    t1 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), 0x1034f2d0u, eax, ecx, edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
        *out_esi = (uint32_t)(uintptr_t)(self) + 0x204u;
        *out_edi = edi;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10253ae0u)(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)));
        t5 = machine_edx;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x204u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
        t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10253e90u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), (uint32_t)(uintptr_t)(self) + 0x204u, xi_ld32(pnx_sp0 + (-60)));
        t7 = in_ecx;
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
        t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10253820u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), (uint32_t)(uintptr_t)(self) + 0x204u);
        t9 = in_ecx;
        t10 = machine_edx;
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    *out_edi = edi;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-44)));
    fn_10311f70(XI_CAST(unsigned char *, in_ecx), edi, in_eax, in_ecx, edi, edx, edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    return (self->field_0x204) != 0u;
L_10253aad: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_esi = (uint32_t)(uintptr_t)(self) + 0x204u;
    *out_edi = in_edi;
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102540c0u)(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)));
    t12 = in_ecx;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x204u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    *out_ecx = t12;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10253e90u)((uint32_t)(uintptr_t)(pnx_sp0 + (-44)), (uint32_t)(uintptr_t)(self + 0x204u), arg1);
    t13 = in_ecx;
    t14 = machine_edx;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10253820u)((uint32_t)(uintptr_t)(pnx_sp0 + (-44)), (uint32_t)(uintptr_t)(pnx_sp0 + (-44)), (uint32_t)(uintptr_t)(self + 0x204u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (self->field_0x204) != 0u;
    return eax;
}
