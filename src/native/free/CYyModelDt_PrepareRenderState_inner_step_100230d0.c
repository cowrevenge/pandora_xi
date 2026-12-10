/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100230d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelDt_PrepareRenderState_inner_step_100230d0.h"
#include "CYyModelDt_PrepareRenderState_inner_step_shared_step_10022fd0.h"

uint32_t CYyModelDt_PrepareRenderState_inner_step(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0xc;
    t2 = xi_ld16(XI_PTR(unsigned char *, arg_0x8) + (0));
    t3 = arg_0x8;
    arg_0xc = (uint32_t)(0u);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t4 = CYyModelDt_PrepareRenderState_inner_step_shared_step(t1, t2);
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
        ebx = t1;
        edi = t3;
    }
    else
    {
        ebx = t1;
        esi = t1;
        edi = t3;
        t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (6));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (10));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t7));
        t8 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
        *out_edx = esi + 0x20u;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t9 = CYyModelDt_PrepareRenderState_inner_step_shared_step(esi + 0x20u, t8);
        t10 = machine_edx;
        if ((uint8_t)t9 == 0u)
        {
            edx = t10;
        }
        else
        {
            t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (14));
            xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(t11));
            t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (18));
            xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(t12));
            t13 = xi_ld16(XI_PTR(unsigned char *, edi) + (4));
            *out_edx = esi + 0x40u;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t14 = CYyModelDt_PrepareRenderState_inner_step_shared_step(esi + 0x40u, t13);
            t15 = machine_edx;
            if ((uint8_t)t14 == 0u)
            {
                edx = t15;
            }
            else
            {
                edx = t15;
                t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (22));
                xi_st32(XI_PTR(unsigned char *, esi) + (88), (uint32_t)(t16));
                t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (26));
                xi_st32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)(t17));
                arg_0xc = (uint32_t)(3u);
                ebx = esi + 0x60u;
            }
        }
    }
    if (arg1 <= 1u)
    {
        eax = arg1;
    }
    else
    {
        edi = edi + 0x1eu;
        arg_0x8 = (uint32_t)(arg1 - 1u);
        esi = edi + 6u;
L_10023171: ;
        t18 = xi_ld16(XI_PTR(unsigned char *, esi) + (-6));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t19 = CYyModelDt_PrepareRenderState_inner_step_shared_step(ebx, t18);
        t20 = machine_edx;
        if ((uint8_t)t19 == 0u)
        {
            edx = t20;
        }
        else
        {
            t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
            xi_st32(XI_PTR(unsigned char *, ebx) + (24), (uint32_t)(t21));
            xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            t22 = arg_0xc + 1u;
            arg_0xc = (uint32_t)(t22);
            edx = t21;
            ebx = ebx + 0x20u;
        }
        t23 = arg_0x8 - 1u;
        t24 = arg_0x8;
        arg_0x8 = (uint32_t)(t23);
        if (t24 != 1u)
        {
            esi = esi + 0xau;
            goto L_10023171;
        }
        eax = t23;
    }
    return (eax & 0xffff0000u) | arg_0xc;
    return eax;
}
