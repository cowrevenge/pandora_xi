/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_UpdateFromCamera_shared_step_10056160.h"
#include "CYySoundElem_UpdateFromCamera_shared_step_inner_step_10055f60.h"

uint32_t CYySoundElem_UpdateFromCamera_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d12;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x1005617fu: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1005617f;
    case 0x10056187u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10056187;
    case 0x100561b8u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100561b8;
    case 0x100561c7u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100561c7;
    case 0x100561e5u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100561e5;
    case 0x100561e7u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100561e7;
    case 0x100561edu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; goto E_100561ed;
    case 0x10056206u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10056206;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x4e6e6b28u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))) <= 0) goto L_10056206;
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))));
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x10u;
    E_1005617f: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    ebp = ecx;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_14 = 0x4e6e6b28u;
    loc_20 = in_ebx;
    loc_24 = in_ebp;
L_10056187: ;
    E_10056187: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) + (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) & 0xffffffu) * 0x20u + 0x10u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    t2 = (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xffffffu) * 0x20u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) + 0x10u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
    *out_eax = t2;
    { pnx_callee_eax = (*out_eax); t3 = (CYySoundElem_UpdateFromCamera_shared_step_inner_step(0u, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_esi), (pnx_sp0_src - 0x38u), t2, t1, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t3;
    x0 = d4;
    E_100561b8: ;
    d5 = (double)xi_ldf32(pnx_sp0 + (-20));
    E_100561e5: ;
    if ((xi_fsw(d5, x0, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
    E_100561c7: ;
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)x0));
        t6 = xi_ld32(pnx_sp0 + (-16));
        t7 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t6));
        t8 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(t7));
        xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(t8));
    }
    E_100561e7: ;
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = esi + 8u;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_10056187;
    }
    E_100561ed: ;
    t9 = xi_ld32(pnx_sp0 + (-32));
    t10 = xi_ld32(pnx_sp0 + (-36));
    t11 = xi_ld32(pnx_sp0 + (-28));
    d12 = (double)xi_ldf32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xcu), (uint32_t)(0x3f800000u));
    *out_ebx = t9;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = t11;
    *out_ebp = t10;
    *out_edx = arg1;
    xi_fpush(pnx_st, pnx_top, d12);
    return (*out_eax);
L_10056206: ;
    E_10056206: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xcu), (uint32_t)(0x3f800000u));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    xi_fpush(pnx_st, pnx_top, cow_bits2f(0x4e6e6b28u));
    return (*out_eax);
}
