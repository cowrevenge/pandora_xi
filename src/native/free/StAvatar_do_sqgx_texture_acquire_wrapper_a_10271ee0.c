/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_do_sqgx_texture_acquire_wrapper_a_10271ee0.h"
#include "sqgx_texture_acquire_wrapper_a_1028ec90.h"

uint32_t StAvatar_do_sqgx_texture_acquire_wrapper_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10271eedu: eax = (*out_eax); in_edx = (*out_edx); goto E_10271eed;
    case 0x10271ef8u: eax = (*out_eax); in_edx = (*out_edx); goto E_10271ef8;
    case 0x10271f08u: eax = (*out_eax); in_edx = (*out_edx); goto E_10271f08;
    case 0x10271f0du: eax = (*out_eax); in_edx = (*out_edx); goto E_10271f0d;
    case 0x10271f1au: eax = (*out_eax); in_edx = (*out_edx); goto E_10271f1a;
    case 0x10271f2bu: eax = (*out_eax); edx = (*out_edx); goto E_10271f2b;
    default: break;
    }
E_10271ee0:
    if (arg1 == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099b0fcu));
        goto L_10271f08;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099b0fcu));
E_10271eed:
    XI_GLOBAL(uint32_t, 0x1099b0fcu) = (uint32_t)(eax + 1u);
;
    if (eax + 1u != 1u)
    {
        eax = eax + 1u;
        edx = in_edx;
        goto L_10271f2b;
    }
    eax = eax + 1u;
E_10271ef8:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (sqgx_texture_acquire_wrapper_a(0x1099b13cu, eax, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)((pnx_esp - 0x10u)), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10271f08: ;
E_10271f08:
    if ((int32_t)eax <= 1)
    {
        edx = in_edx;
    }
    else
    {
E_10271f0d:
        t3 = (XI_GLOBAL(uint32_t, 0x1099b0fcu)) - 1u;
        t4 = (XI_GLOBAL(uint32_t, 0x1099b0fcu));
        XI_GLOBAL(uint32_t, 0x1099b0fcu) = (uint32_t)(t3);
;
        if (t4 != 1u)
        {
            eax = t3;
            edx = in_edx;
        }
        else
        {
            eax = t3;
E_10271f1a:
            *out_eax = eax;
            *out_edx = in_edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t5 = (sqgx_texture_acquire_wrapper_a(0x1099b13cu, 1u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)((pnx_esp - 0x10u)), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
L_10271f2b: ;
E_10271f2b:
    *out_edx = edx;
    return eax;
}
