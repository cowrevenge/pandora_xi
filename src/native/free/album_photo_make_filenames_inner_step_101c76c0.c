/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c76c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_photo_make_filenames_inner_step_101c76c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "operator_delete_10311bf0.h"

uint32_t album_photo_make_filenames_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d12;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    double loc_8_f;
    double loc_c_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
    case 0x101c7708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101c7708;
    case 0x101c7710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101c7710;
    case 0x101c771au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101c771a;
    case 0x101c772du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101c772d;
    case 0x101c7756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101c7756;
    case 0x101c775eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101c775e;
    case 0x101c7780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101c7780;
    case 0x101c7784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101c7784;
    default: break;
    }

    t1 = arg1 * arg2 * 4u;
    *out_eax = t1;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t2 = Allocator_Generic(t1, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) / (double)(int32_t)arg1);
    d6 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) / (double)(int32_t)arg2);
    if ((int32_t)arg2 <= 0)
    {
        ecx = t3;
        edx = t4;
        ebp = t2;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        ebp = t2;
        loc_4 = t2;
        loc_c_f = d5;
        loc_8_f = d6;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    E_101c7708: ;
        loc_18 = ebp;
        loc_14 = arg2;
L_101c7710: ;
    E_101c7710: ;
        if ((int32_t)arg1 <= 0)
        {
            x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
        }
        else
        {
            x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    E_101c771a: ;
            *out_ecx = ecx;
            *out_edx = edx;
            d7 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329a08u)));
            xi_fpush(pnx_st, pnx_top, d7);
            t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            eax = t8;
            ecx = t9;
            edx = t10;
            ebx = arg1;
            edi = ebp;
            loc_10 = t8;
L_101c772d: ;
    E_101c772d: ;
            t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            d12 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) + x1);
            xi_fpush(pnx_st, pnx_top, d12);
            t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t14 = xi_ld32(XI_PTR(unsigned char *, t13 * 4u + t11 * loc_10 * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
            t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t14));
            if (ebx != 1u)
            {
                eax = t13;
                ecx = t15;
                edx = t14;
                ebx = ebx - 1u;
                edi = edi + 4u;
                x1 = xi_fr(pnx_fcw, x1 + loc_c_f);
                goto L_101c772d;
            }
            ecx = t15;
            edx = t14;
            x1 = xi_fr(pnx_fcw, x1 + loc_c_f);
    E_101c7756: ;
        }
    E_101c775e: ;
        t16 = arg1 * 4u + loc_18;
        if (loc_14 != 1u)
        {
            eax = loc_14 - 1u;
            ebp = t16;
            loc_18 = t16;
            loc_14 = loc_14 - 1u;
            x0 = xi_fr(pnx_fcw, x0 + loc_8_f);
            goto L_101c7710;
        }
        x0 = xi_fr(pnx_fcw, x0 + loc_8_f);
    E_101c7780: ;
        ebp = loc_4;
    }
    E_101c7784: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    operator_delete(t17, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(ebp));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}
