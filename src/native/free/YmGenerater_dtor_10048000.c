/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10048000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_dtor_10048000.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "YmScheduler_dtor_10071de0.h"

void YmGenerater_dtor(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(self + (0), (uint32_t)(0x1032b114u));
    xi_st32(self + (48), (uint32_t)(0x1032b140u));
    edx = in_edx;
L_10048016: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(5u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-36)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10074310u)((XI_GLOBAL(uint32_t, 0x1047d128u)), 5u, 0u, 0xffffffffu);
    t1 = machine_edx;
    edx = t1;
L_1004802b: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t2 = (ResourceIter_FindNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, edx, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if (t2 == 0u)
    {
        eax = t2;
        edx = t4;
        goto L_10048060;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    if (!(xi_ld8(XI_PTR(unsigned char *, eax) + (26)) >> 2u & 1u)) goto L_1004802b;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (40)) != xi_ld32(self + (20)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
        goto L_1004802b;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10073b20u)(t5);
    t6 = machine_edx;
    edx = t6;
    goto L_10048016;
L_10048060: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    ((uint32_t (*)(void))(uintptr_t)0x1003b690u)();
    t7 = in_ecx;
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_edx = t8;
    t9 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100538e0u)(0u);
    t10 = machine_edx;
    if (xi_ld32(self + (168)) == 0u)
    {
        ecx = xi_ld32(self + (168));
        edx = t10;
    }
    else
    {
        eax = t9;
        ecx = xi_ld32(self + (168));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (24))))(ecx, 1u);
        t12 = in_ecx;
        t13 = machine_edx;
        xi_st32(self + (168), (uint32_t)(0u));
        ecx = t12;
        edx = t13;
    }
    if (xi_ld32(self + (164)) == 0u)
    {
        eax = xi_ld32(self + (164));
    }
    else
    {
        eax = xi_ld32(self + (164));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t14 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1006c110u)(eax);
        t15 = machine_edx;
        xi_st32(self + (164), (uint32_t)(0u));
        eax = t14;
        edx = t15;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t16 = ((uint32_t (*)(void))(uintptr_t)0x1003b5c0u)();
    t17 = machine_edx;
    (YmScheduler_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), t16, machine_edx, machine_edx, &pnx_callee_edx), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    return;
}
