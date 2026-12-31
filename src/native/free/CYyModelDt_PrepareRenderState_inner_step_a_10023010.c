/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10023010 */
#define XI_TYPED
#include "CYyModelDt_PrepareRenderState_inner_step_a_10023010.h"

/* not converted yet: CYyModelDt_PrepareRenderState_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "CYyModelDt_PrepareRenderState_inner_step_shared_step_10022fd0.h"
#define CYyModelDt_PrepareRenderState_inner_step_shared_step(a0, a1) ((uintptr_t)(uint32_t)(CYyModelDt_PrepareRenderState_inner_step_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t CYyModelDt_PrepareRenderState_inner_step_shared_step(uintptr_t, uintptr_t);
#endif
uint32_t CYyModelDt_PrepareRenderState_inner_step_a(struct o_10023010_0 *self, struct o_10023010_1 *arg2, uint32_t arg3, uint32_t in_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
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
    if (self->f_34 & 1u)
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
            arg_0x4 = ecx;
            edx = in_edx;
            esi = arg3 + 0x1cu;
            edi = (uintptr_t)arg2;
            loc_4 = 0u;
        L_10023043:;
            *out_eax = ((struct o_10023010_v6 *)edi)->f_0;
            *out_edx = edx;
            t1 = ((struct o_10023010_v6 *)edi)->f_0;
            t2 = ((uint32_t)CYyModelDt_PrepareRenderState_inner_step_shared_step((uintptr_t)(((uint32_t *)esi) + (-7)), t1));
            t3 = (uint32_t)(*out_edx);
            if (((uint8_t)t2) == 0u)
            {
                edx = t3;
            }
            else
            {
                t4 = ((struct o_10023010_v6 *)edi)->f_6;
                ((uint32_t *)esi)[-1] = t4;
                t5 = ((struct o_10023010_v6 *)edi)->f_a;
                *((uint32_t *)esi) = t5;
                t6 = ((struct o_10023010_v6 *)edi)->f_2;
                *out_eax = t6;
                *out_edx = t4;
                t7 = ((uint32_t)CYyModelDt_PrepareRenderState_inner_step_shared_step((uintptr_t)(((uint32_t *)esi) + (1)), t6));
                t8 = (uint32_t)(*out_edx);
                if (((uint8_t)t7) == 0u)
                {
                    edx = t8;
                }
                else
                {
                    t9 = ((struct o_10023010_v6 *)edi)->f_e;
                    ((uint32_t *)esi)[7] = t9;
                    t10 = ((struct o_10023010_v6 *)edi)->f_12;
                    ((uint32_t *)esi)[8] = t10;
                    t11 = ((struct o_10023010_v6 *)edi)->f_4;
                    *out_eax = t11;
                    *out_edx = t9;
                    t12 = ((uint32_t)CYyModelDt_PrepareRenderState_inner_step_shared_step((uintptr_t)(((uint32_t *)esi) + (9)), t11));
                    t13 = (uint32_t)(*out_edx);
                    if (((uint8_t)t12) == 0u)
                    {
                        edx = t13;
                    }
                    else
                    {
                        t14 = ((struct o_10023010_v6 *)edi)->f_16;
                        ((uint32_t *)esi)[15] = t14;
                        t15 = ((struct o_10023010_v6 *)edi)->f_1a;
                        ((uint32_t *)esi)[16] = t15;
                        edx = t14;
                        esi = (uintptr_t)(((uint32_t *)esi) + (24));
                        loc_4 = loc_4 + 3u;
                    }
                }
            }
            t16 = arg_0x4 - 1u;
            t17 = arg_0x4;
            arg_0x4 = t16;
            if (t17 != 1u)
            {
                edi = (uintptr_t)((((struct o_10023010_v6 *)edi) + (1)));
                goto L_10023043;
            }
            eax = t16;
            eax = (eax & 0xffff0000u) | ((uint16_t)loc_4);
        }
    }
    return eax;
    return eax;
}

#undef CYyModelDt_PrepareRenderState_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDt_PrepareRenderState_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7) CYyModelDt_PrepareRenderState_inner_step_a((struct o_10023010_0 *)(uintptr_t)(a0), (struct o_10023010_1 *)(uintptr_t)(a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
