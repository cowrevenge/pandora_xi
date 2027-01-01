/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_do_dtor_wrapper_a_101c7130.h"
#include "YkBitmap_dtor_wrapper_a_101c71a0.h"
#include "album_do_dtor_101c70d0.h"

uint32_t album_do_dtor_wrapper_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
    case 0x101c713eu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101c713e;
    case 0x101c7143u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101c7143;
    case 0x101c714cu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101c714c;
    case 0x101c7150u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101c7150;
    case 0x101c715du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101c715d;
    case 0x101c7163u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101c7163;
    case 0x101c716bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101c716b;
    case 0x101c7177u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101c7177;
    case 0x101c7185u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101c7185;
    case 0x101c718eu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101c718e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((int32_t)arg_0x4 < 0) goto L_101c718e;
    ebp = arg_0x4;
    E_101c713e: ;
    if ((int32_t)ebp >= 2) goto L_101c718e;
    E_101c7143: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) <= 0)
    {
        edx = in_edx;
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101c716b;
    }
    E_101c714c: ;
    edx = in_edx;
    ebx = arg_0xc;
    esi = 0u;
    loc_4 = in_ebx;
    loc_8 = in_ebp;
    loc_c = in_esi;
    loc_10 = in_edi;
L_101c7150: ;
    E_101c7150: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t1 = (YkBitmap_dtor_wrapper_a(esi, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    E_101c715d: ;
    if (arg_0x4 > ebx) goto L_101c7177;
    E_101c7163: ;
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))
    {
        esi = esi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_101c7150;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_101c716b: ;
    E_101c716b: ;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    *out_edx = edx;
    return 3u;
L_101c7177: ;
    E_101c7177: ;
    t3 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); album_do_dtor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi, ebp, t3, (*out_ebp), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, &reg_ecx, out_edx); }
    t4 = (*out_edx);
    edx = t4;
    E_101c7185: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 0u;
L_101c718e: ;
    E_101c718e: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 2u;
}
