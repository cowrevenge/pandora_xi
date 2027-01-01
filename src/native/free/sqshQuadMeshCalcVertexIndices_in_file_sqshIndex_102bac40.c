/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bac40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_in_file_sqshIndex_102bac40.h"
#include "sqshIndexDestroy_102ba660.h"
#include "game_in_file_sqshIndex_shared_step_102ba6b0.h"
#include "sq_debug_printf_102858b0.h"

void sqshQuadMeshCalcVertexIndices_in_file_sqshIndex(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if (arg5 == 0u)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
        t1 = arg_0x4;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
        *out_eax = t1;
        t2 = pnx_gcall_at((pnx_sp0_src - 0xcu), arg2, 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, t1);
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(20))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
        arg_0x4 = t2;
        game_in_file_sqshIndex_shared_step(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(20)), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x24u), t2, arg3, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t3 = xi_ld32(XI_PTR(unsigned char *, t2 + 8u)) - arg5;
        xi_st32(XI_PTR(unsigned char *, arg4), (uint32_t)(t3));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t2 + 8u)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t2 + 8u));
            ecx = arg4;
        }
        else
        {
            edi = t2;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
            ecx = arg4;
            ebx = 0u;
            esi = 0u;
L_102bac8e: ;
            if (xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, edi + 4u)) + 4u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, edi + 4u)) + 4u));
                sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, edi + 4u)) + 4u)) < 0;
                if (!sf)
                {
                    xi_st32(XI_PTR(unsigned char *, arg5 + esi * 4u), (uint32_t)(eax - 1u));
                }
                else
                {
                    xi_st32(XI_PTR(unsigned char *, arg5 + esi * 4u), (uint32_t)(0xffffffffu - eax));
                    ecx = 0xffffffffu - eax;
                }
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, edi + 4u)) + 4u));
                edx = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1abu));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c24e0u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b379cu));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c24e0u)); t4 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
                t5 = (*out_ecx);
                t6 = (*out_edx);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c2510u));
                *out_ecx = t5;
                { xi_st32(pnx_sp0 + (-32), (uint32_t)(esi)); sq_debug_printf(0x103c2510u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
                t7 = (*out_ecx);
                ecx = t7;
            }
            if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi + 8u)))
            {
                ebx = ebx + 0xcu;
                esi = esi + 1u;
                goto L_102bac8e;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
        }
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); sqshIndexDestroy((uint32_t)(pnx_sp0_src + (uint32_t)(4)), (pnx_sp0_src - 0x14u), out_ecx, out_edx); }
        esi = xi_ld32(pnx_sp0 + (-8));
        edi = xi_ld32(pnx_sp0 + (-12));
    }
    *out_esi = esi;
    *out_edi = edi;
    return;
}
