/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dad5b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCreateFontIndirect_102dad5b.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXFont_Initialize_102e7797.h"
#include "CD3DXFont_ctor_102e793d.h"
#include "CD3DXFont_scalar_deleting_dtor_102da74b.h"

uint32_t D3DXCreateFontIndirect(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    if (arg1 == 0u) goto L_102dadbe;
    if (arg2 == 0u) goto L_102dadbe;
    if (arg3 == 0u) goto L_102dadbe;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = Allocator_Generic(0x50u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx); }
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
        t3 = CD3DXFont_ctor(XI_CAST(uint32_t *, eax));
        t4 = (*out_edx);
        edx = t4;
        esi = t3;
    }
    if (esi != 0u)
    {
        { pnx_callee_eax = (*out_eax); t5 = CD3DXFont_Initialize(0u, XI_CAST(unsigned char *, esi), arg1, arg2, in_df, reg_edi, edx, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t6 = (*out_edx);
        if ((int32_t)t5 >= 0)
        {
            xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(esi));
            eax = 0u;
        }
        else
        {
            edx = t6;
            edi = t5;
            CD3DXFont_scalar_deleting_dtor(XI_CAST(unsigned char *, esi), (*out_eax), edx, reg_esi, reg_esi, (pnx_sp0_src - 0x18u), 1u, &reg_ecx, &pnx_callee_esi);
            eax = edi;
        }
    }
    else
    {
        eax = 0x8007000eu;
    }
L_102dadc3: ;
    return eax;
L_102dadbe: ;
    eax = 0x8876086cu;
    goto L_102dadc3;
    return 0u;
}
