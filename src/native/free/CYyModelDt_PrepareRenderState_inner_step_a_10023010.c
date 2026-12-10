/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10023010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelDt_PrepareRenderState_inner_step_a_10023010.h"
#include "CYyModelDt_PrepareRenderState_inner_step_shared_step_10022fd0.h"

uint32_t CYyModelDt_PrepareRenderState_inner_step_a(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(self + (52)) & 1u)
    {
        eax = 0u;
        loc_4 = 0u;
    }
    else
    {
        if (arg_0x4 == 0u)
        {
            eax = 0u;
            loc_4 = 0u;
        }
        else
        {
            ecx = arg_0x4;
            arg_0x4 = (uint32_t)(ecx);
            edx = in_edx;
            esi = arg3 + 0x1cu;
            edi = arg2;
            loc_4 = 0u;
L_10023043: ;
            *out_eax = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
            *out_edx = edx;
            t1 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
            t2 = CYyModelDt_PrepareRenderState_inner_step_shared_step(esi - 0x1cu, t1);
            t3 = machine_edx;
            if ((uint8_t)t2 == 0u)
            {
                edx = t3;
            }
            else
            {
                t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (6));
                xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(t4));
                t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (10));
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t5));
                t6 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
                *out_eax = t6;
                *out_edx = t4;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t7 = CYyModelDt_PrepareRenderState_inner_step_shared_step(esi + 4u, t6);
                t8 = machine_edx;
                if ((uint8_t)t7 == 0u)
                {
                    edx = t8;
                }
                else
                {
                    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (14));
                    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t9));
                    t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (18));
                    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t10));
                    t11 = xi_ld16(XI_PTR(unsigned char *, edi) + (4));
                    *out_eax = t11;
                    *out_edx = t9;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t12 = CYyModelDt_PrepareRenderState_inner_step_shared_step(esi + 0x24u, t11);
                    t13 = machine_edx;
                    if ((uint8_t)t12 == 0u)
                    {
                        edx = t13;
                    }
                    else
                    {
                        t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (22));
                        xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(t14));
                        t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (26));
                        xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(t15));
                        edx = t14;
                        esi = esi + 0x60u;
                        loc_4 = loc_4 + 3u;
                    }
                }
            }
            t16 = arg_0x4 - 1u;
            t17 = arg_0x4;
            arg_0x4 = (uint32_t)(t16);
            if (t17 != 1u)
            {
                edi = edi + 0x1eu;
                goto L_10023043;
            }
            eax = t16;
            eax = (eax & 0xffff0000u) | (uint16_t)loc_4;
        }
    }
    return eax;
    return eax;
}
