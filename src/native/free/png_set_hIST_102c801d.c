/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c801d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_hIST_102c801d.h"
#include "png_free_data_102c379b.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_warning_102bca0a.h"

void png_set_hIST(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x102c8027u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8027;
    case 0x102c802fu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c802f;
    case 0x102c8036u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8036;
    case 0x102c803du: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c803d;
    case 0x102c8060u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8060;
    case 0x102c8065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8065;
    case 0x102c806fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c806f;
    case 0x102c8077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8077;
    case 0x102c8092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8092;
    case 0x102c80a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c80a6;
    default: break;
    }

    if (arg1 != 0u)
    {
    E_102c8027: ;
        if (arg2 != 0u)
        {
    E_102c802f: ;
            if (xi_ld16(XI_PTR(unsigned char *, arg2 + 0x14u)) != 0u) goto L_102c803d;
    E_102c8036: ;
            eax = in_eax;
            ecx = (uint32_t)(uintptr_t)(self);
            edx = in_edx;
            loc_c = 0x103c96f8u;
L_102c8065: ;
    E_102c8065: ;
            png_warning(0u, arg1, loc_c, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), out_ecx, out_edx, &pnx_callee_esi);
        }
    }
L_102c80a6: ;
    E_102c80a6: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102c803d: ;
    E_102c803d: ;
    *out_eax = in_eax;
    { pnx_callee_eax = (*out_eax); t1 = (png_free_data(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, arg1, 8u, reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2)); xi_st32(pnx_sp0 + (-16), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(0u)); t4 = png_malloc_warn(XI_CAST(unsigned char *, t2), arg1, 0x200u, (*out_eax), (*out_edi), t3, (pnx_sp0_src - 0x24u)); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1f4u), (uint32_t)(t4));
    if (t4 != 0u) goto L_102c806f;
    eax = t4;
    ecx = t5;
    edx = t6;
    E_102c8060: ;
    loc_c = 0x103c96ccu;
    goto L_102c8065;
L_102c806f: ;
    E_102c806f: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg2 + 0x14u)) == 0u) goto L_102c8092;
    eax = 0u;
L_102c8077: ;
    E_102c8077: ;
    xi_st16(XI_PTR(unsigned char *, eax * 2u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1f4u))), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3 + eax * 2u))));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg2 + 0x14u)))
    {
        eax = eax + 1u;
        goto L_102c8077;
    }
L_102c8092: ;
    E_102c8092: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1f4u));
    xi_st32(XI_PTR(unsigned char *, arg2 + 8u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2 + 8u)) | 0x40u));
    xi_st32(XI_PTR(unsigned char *, arg2 + 0xb8u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2 + 0xb8u)) | 8u));
    xi_st32(XI_PTR(unsigned char *, arg2 + 0x7cu), (uint32_t)(t7));
    goto L_102c80a6;
    return;
}
