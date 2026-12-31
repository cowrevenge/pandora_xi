/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000c6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000c6e0_1000c6e0.h"
#include "KO_MapLocation_fn_1000c7c0_1000c7c0.h"

uint32_t KO_MapLocation_fn_1000c6e0(struct KO_MapLocation *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104566e8u))) + (24)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
    }
    else
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x814u));
        *out_edx = (uint32_t)(uintptr_t)(self) + 0x814u;
        xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
        t1 = pnx_gcall(0x1000c900u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x814u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t2 = in_edx;
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            edx = t2;
            goto L_1000c7a0;
        }
        edx = t2;
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x81cu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t3 = pnx_gcall(0x1000c900u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x81cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t4 = in_edx;
        if ((uint8_t)t3 == 0u)
        {
            eax = t3;
            edx = t4;
            goto L_1000c7a0;
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x82cu));
        *out_edx = (uint32_t)(uintptr_t)(self) + 0x82cu;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t5 = pnx_gcall(0x1000c850u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x82cu));
        t6 = in_edx;
        if ((uint8_t)t5 == 0u)
        {
            eax = t5;
            edx = t6;
            goto L_1000c7a0;
        }
        edx = t6;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t7 = pnx_gcall(0x1000a6e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), 0u, 1u, 0u);
        t8 = in_edx;
        self->field_0x824 = (void *)(uintptr_t)(t7);
;
        if (t7 != 0u)
        {
            eax = t7;
            goto L_1000c7b2;
        }
        eax = t7;
        edx = t8;
L_1000c7a0: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t9 = pnx_gcall(0x1000d620u, 0x0u, 0u, 0u, 0u, 0u);
        t10 = in_edx;
        t11 = KO_MapLocation_fn_1000c7c0(XI_CAST(struct KO_MapLocation *, 0u), 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        eax = t11;
    }
L_1000c7b2: ;
    return eax;
}
