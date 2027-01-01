/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_UpdateAttach_10053c80.h"
#include "YmGenerater_BuildAttachMatrix_1003be10.h"

void YmGenerater_UpdateAttach(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double d15;
    double d16;
    double d18;
    double d19;
    double d5;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t17;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10053cd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10053cd4;
    case 0x10053d1au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10053d1a;
    case 0x10053d1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10053d1e;
    case 0x10053d40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10053d40;
    case 0x10053d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10053d49;
    case 0x10053d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10053d54;
    case 0x10053d60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10053d60;
    case 0x10053d75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10053d75;
    case 0x10053d7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10053d7b;
    case 0x10053d86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10053d86;
    case 0x10053d8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10053d8b;
    case 0x10053da0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10053da0;
    case 0x10053da3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10053da3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t1 = (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 4u)) >> 2u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) + 1u;
    t3 = arg_0x4;
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) * 4u + 0xa10u));
    d5 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t1, 0u) * (double)(XI_GLOBAL(float, 0x10329e94u)));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u), (uint32_t)(t2));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u));
    arg_0x4 = xi_as_u32((float)((float)d5));
    if (t6 == 0u)
    {
        eax = t6;
        ebx = t3;
        edi = t4;
    E_10053d1a: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        edx = in_edx;
        loc_30 = 0u;
        loc_34 = 0u;
    }
    else
    {
        eax = t6;
        ebx = t3;
        edi = t4;
    E_10053cd4: ;
        t7 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t12 = xi_ld32(XI_PTR(unsigned char *, eax + 0x18u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        edx = t12;
        loc_30 = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        loc_34 = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    }
    E_10053d1e: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    t13 = YmGenerater_BuildAttachMatrix(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), edi, loc_34, loc_30, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (float)((float)d15));
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
    if (d16 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (t13 & 0xffff0000u) | (uint16_t)xi_fsw(d16, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t14;
    }
    else
    {
        eax = (t13 & 0xffff0000u) | (uint16_t)xi_fsw(d16, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_10053d40: ;
        t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t)(t17));
        edx = t17;
    }
    E_10053d49: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + 4u)) & 1u)
    {
    E_10053d54: ;
        eax = arg2 + 0x30u;
        ecx = edi - arg2;
        edx = 4u;
L_10053d60: ;
    E_10053d60: ;
        d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + ecx)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax))) * (double)xi_as_f32(arg_0x4)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
        xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d18));
        if (edx != 1u)
        {
            eax = eax + 4u;
            edx = edx - 1u;
            goto L_10053d60;
        }
        edx = edx - 1u;
    }
    E_10053d75: ;
    if ((xi_ld8(XI_PTR(unsigned char *, ebx + 4u)) & 2u) != 0u)
    {
    E_10053d7b: ;
        eax = arg2;
        edx = edi - arg2;
        esi = 3u;
L_10053d86: ;
    E_10053d86: ;
        ecx = 4u;
L_10053d8b: ;
    E_10053d8b: ;
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax))) * (double)xi_as_f32(arg_0x4)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
        xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d19));
        if (ecx != 1u)
        {
            eax = eax + 4u;
            ecx = ecx - 1u;
            goto L_10053d8b;
        }
        eax = eax + 4u;
    E_10053da0: ;
        if (esi != 1u)
        {
            esi = esi - 1u;
            goto L_10053d86;
        }
    }
    E_10053da3: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) - 1u;
    t21 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t21 + 0xa90u), (uint32_t)(t20));
    xi_st32(XI_PTR(unsigned char *, t20 * 4u + t21 + 0xa10u), (uint32_t)(edi));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = edx;
    return;
}
