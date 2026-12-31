/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030541c */
#define XI_TYPED
#include "D3DX_start_pass_dpost_1030541c.h"

uintptr_t D3DX_start_pass_dpost(struct o_1030541c_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 == 0u)
    {
        esi = (uintptr_t)arg1->f_188;
        if (arg1->f_4a == 0u)
        {
            t12 = arg1->f_19c->f_4;
            ((struct o_1030541c_v4 *)esi)->f_4 = t12;
            eax = t12;
            edx = in_edx;
        }
        else
        {
            t7 = ((struct o_1030541c_v4 *)esi)->f_c;
            ((struct o_1030541c_v4 *)esi)->f_4 = (uintptr_t)c_1030529b;
            if (t7 != 0)
            {
                eax = (uintptr_t)arg1;
                edx = in_edx;
            }
            else
            {
                t8 = ((struct o_1030541c_v4 *)esi)->f_10;
                t9 = ((struct o_1030541c_v4 *)esi)->f_8;
                *out_eax = (uintptr_t)arg1;
                *out_edx = in_edx;
                XI_CALL_AT(0, (uintptr_t)arg1->f_4->f_1c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)arg1->f_4, (uintptr_t)arg1, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)1u);
                t10 = (uint32_t)(*out_eax);
                t11 = (uint32_t)(*out_edx);
                ((struct o_1030541c_v4 *)esi)->f_c = t10;
                eax = t10;
                edx = t11;
            }
        }
    }
    else
    {
        esi = (uintptr_t)arg1->f_188;
        if (arg2 == 2u)
        {
            if (((struct o_1030541c_v4 *)esi)->f_8 != 0u)
            {
                eax = (uintptr_t)arg1;
                edx = in_edx;
            }
            else
            {
                arg1->f_0->f_14 = 4u;
                *out_eax = (uintptr_t)arg1;
                *out_edx = in_edx;
                XI_CALL_AT(-8, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1->f_0, (uintptr_t)arg1);
                t5 = (uint32_t)(*out_eax);
                t6 = (uint32_t)(*out_edx);
                eax = t5;
                edx = t6;
            }
            ((struct o_1030541c_v4 *)esi)->f_4 = (uintptr_t)c_10305390;
        }
        else
        {
            if (arg2 == 3u)
            {
                if (((struct o_1030541c_v4 *)esi)->f_8 != 0u)
                {
                    eax = (uintptr_t)arg1;
                    edx = in_edx;
                }
                else
                {
                    arg1->f_0->f_14 = 4u;
                    *out_eax = (uintptr_t)arg1;
                    *out_edx = in_edx;
                    XI_CALL_AT(-8, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1->f_0, (uintptr_t)arg1);
                    t3 = (uint32_t)(*out_eax);
                    t4 = (uint32_t)(*out_edx);
                    eax = t3;
                    edx = t4;
                }
                ((struct o_1030541c_v4 *)esi)->f_4 = (uintptr_t)c_10305300;
            }
            else
            {
                arg1->f_0->f_14 = 4u;
                *out_eax = (uintptr_t)arg1;
                *out_edx = in_edx;
                XI_CALL_AT(-8, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1->f_0, (uintptr_t)arg1);
                t1 = (uint32_t)(*out_eax);
                t2 = (uint32_t)(*out_edx);
                eax = t1;
                edx = t2;
            }
        }
    }
    ((struct o_1030541c_v64 *)esi)->f_18 = 0u;
    ((struct o_1030541c_v64 *)esi)->f_14 = 0u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_pass_dpost(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) D3DX_start_pass_dpost((struct o_1030541c_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
