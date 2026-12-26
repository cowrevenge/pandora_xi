/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f51a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXText_Create_102f51a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXText_Initialize_102f4b4c.h"
#include "CD3DXText_ctor_102f47c8.h"
#include "CD3DXText_scalar_deleting_dtor_102f490f.h"

uint32_t CD3DXText_Create(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    eax = (XI_GLOBAL(uint32_t, 0x109b2640u));
L_102f51b7: ;
    if (eax != 0u) goto L_102f51ac;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0xb0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = (CD3DXText_ctor(eax, eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        edx = t4;
        esi = t3;
    }
    if (esi != 0u)
    {
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = CD3DXText_Initialize(0u, XI_CAST(unsigned char *, esi), arg1, in_df, in_ebp, in_ebx, edi, esi, in_ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_edx);
        if ((int32_t)t5 >= 0)
        {
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(esi));
            eax = 0u;
        }
        else
        {
            edx = t6;
            edi = t5;
            pnx_esp = pnx_sp0_src - 0x8u;
            (CD3DXText_scalar_deleting_dtor(esi, 1u, 0u, 0u, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            eax = edi;
        }
    }
    else
    {
        eax = 0x8007000eu;
    }
    return eax;
L_102f51ac: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == arg1) goto L_102f51d6;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (172));
    goto L_102f51b7;
L_102f51d6: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 1u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax));
    return 0u;
    return eax;
}
