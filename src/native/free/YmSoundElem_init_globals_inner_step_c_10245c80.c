/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_init_globals_inner_step_c_10245c80.h"
#include "Allocator_Generic_10311bfb.h"
#include "YmSoundElem_do_forward_indirect_a_1024be00.h"
#include "YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_1024b9b0.h"
#include "operator_delete_10311bf0.h"

uint32_t YmSoundElem_init_globals_inner_step_c(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x106690f4u) = (uint32_t)(0u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(0u));
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = Allocator_Generic(0xcu, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x106690b0u) = (uint32_t)(0u);
    }
    else
    {
        eax = t1;
        edx = t3;
        t4 = YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a(XI_CAST(unsigned char *, eax), 0u, reg_edi, edx, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106690b0u) = (uint32_t)(t4);
        ecx = t5;
        edx = t6;
    }
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = Allocator_Generic(0x10u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t7));
    if ((XI_GLOBAL(uint32_t, 0x106690b0u)) == 0u)
    {
        edx = t8;
        goto L_10245cec;
    }
    eax = t7;
    ecx = (XI_GLOBAL(uint32_t, 0x106690b0u));
    edx = t8;
    if (eax == 0u) goto L_10245cec;
    if (xi_ld32(XI_PTR(unsigned char *, ecx)) != 1u) goto L_10245d3f;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(0u));
    return (uint32_t)(uintptr_t)(self);
L_10245cec: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x106690b0u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106690b0u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106690b0u));
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) - 1u) < 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) - 1u;
            edx = xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) * 3u;
            ebp = ecx - 4u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) - 1u;
            edx = xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) * 3u;
            ebp = ecx - 4u;
            edi = ecx + xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) * 0xcu;
            ebx = eax + 1u;
L_10245d0c: ;
            *out_eax = eax;
            t9 = (YmSoundElem_do_forward_indirect_a(0u, XI_CAST(unsigned char *, edi - 0xcu), (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            if (ebx != 1u)
            {
                eax = t9;
                edx = t11;
                ebx = ebx - 1u;
                edi = edi - 0xcu;
                goto L_10245d0c;
            }
            eax = t9;
            ecx = t10;
            edx = t11;
        }
        operator_delete(ebp, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106690b0u) = (uint32_t)(0u);
        ecx = t12;
        edx = t13;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(0u));
    }
L_10245d3f: ;
    return (uint32_t)(uintptr_t)(self);
}
