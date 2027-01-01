/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026faa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_do_sqTimerNow_1026faa0.h"
#include "StChannel_do_sqTimerNow_1026f0a0.h"

uint32_t Mdl_do_do_sqTimerNow(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
    case 0x1026fac8u: eax = in_eax; in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1026fac8;
    case 0x1026fad3u: eax = in_eax; in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1026fad3;
    case 0x1026fadbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026fadb;
    case 0x1026fae4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026fae4;
    case 0x1026faf3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026faf3;
    case 0x1026fafbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026fafb;
    case 0x1026fb0cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026fb0c;
    case 0x1026fb0du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1026fb0d;
    default: break;
    }

    t1 = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0x94u));
    xi_st32(XI_PTR(unsigned char *, arg1 * 0xc0u + t1 + 0x90u), (uint32_t)(arg2));
    if ((int32_t)t2 < 0)
    {
        eax = arg1 * 0xc0u + t1;
        edx = in_edx;
    }
    else
    {
        ebx = t2;
    E_1026fac8: ;
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1099aed8u));
            edx = in_edx;
        }
        else
        {
    E_1026fad3: ;
            eax = (XI_GLOBAL(uint32_t, 0x1099aedcu));
            ecx = arg2;
            edx = in_edx;
            esi = 0u;
            edi = 0u;
L_1026fadb: ;
    E_1026fadb: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x94u)) == ebx)
            {
    E_1026fae4: ;
                t3 = xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x90u));
                { pnx_callee_eax = reg_eax; StChannel_do_sqTimerNow(0u, XI_CAST(unsigned char *, ecx), ebx, edi, t3, reg_ebp, (*out_ebx), (*out_edi), t3, (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t4 = (*out_edx);
                edx = t4;
    E_1026faf3: ;
                eax = (XI_GLOBAL(uint32_t, 0x1099aedcu));
            }
    E_1026fafb: ;
            if ((int32_t)(edi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)))
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1099aed8u));
                esi = esi + 0xc0u;
                edi = edi + 1u;
                goto L_1026fadb;
            }
    E_1026fb0c: ;
        }
    }
    E_1026fb0d: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
