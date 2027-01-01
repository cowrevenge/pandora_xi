/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100990e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x111_roe_activelog_100990e0.h"
#include "recv_0x111_roe_activelog_inner_step_10087180.h"
#include "roe_get_timed_record_id_100990c0.h"

uint32_t recv_0x111_roe_activelog(uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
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

    eax = 0x104804e0u;
    ecx = arg3 + 4u;
L_100990ec: ;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
    if ((int32_t)(eax + 4u) < (int32_t)0x104805e0u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100990ec;
    }
    ecx = ecx + 4u;
    t1 = (XI_GLOBAL(uint32_t, 0x104807ecu)) | 2u;
    t2 = (XI_GLOBAL(uint32_t, 0x104807e4u));
    XI_GLOBAL(uint32_t, 0x104807ecu) = (uint32_t)(t1);
    if (t2 == 0u)
    {
        edx = t1;
    }
    else
    {
        eax = t2;
        edx = t1;
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x0u), eax, 0x12u, 0u, ecx, 0u, 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t5 = (roe_get_timed_record_id(&pnx_callee_eax), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint16_t)t5 == 0u)
    {
        ecx = t6;
        edx = t7;
    }
    else
    {
        ecx = t6;
        edx = t7;
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = reg_eax; t8 = (roe_get_timed_record_id(&pnx_callee_eax), pnx_callee_eax); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if ((uint16_t)t8 == (XI_GLOBAL(uint16_t, 0x10487eecu)))
        {
            ecx = t9;
            edx = t10;
        }
        else
        {
            eax = t8;
            ecx = t9;
            edx = t10;
            *out_ecx = ecx;
            *out_edx = edx;
            recv_0x111_roe_activelog_inner_step(1u);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            ecx = t11;
            edx = t12;
        }
    }
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t13 = (roe_get_timed_record_id(&pnx_callee_eax), pnx_callee_eax); }
    t14 = (*out_edx);
    XI_GLOBAL(uint16_t, 0x10487eecu) = (uint16_t)((uint16_t)t13);
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
}
