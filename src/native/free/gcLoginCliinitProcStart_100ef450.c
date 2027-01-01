/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCliinitProcStart_100ef450.h"
#include "gcLoginCliinitProcStart_shared_step_10103970.h"
#include "gcLoginCliinitProc_begin_zone_100f9a30.h"

uint32_t gcLoginCliinitProcStart(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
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
    switch (pnx_entry)
    {
    case 0x100ef4a0u: eax = (*out_eax); edx = (*out_edx); goto E_100ef4a0;
    case 0x100ef4a4u: eax = (*out_eax); edx = (*out_edx); goto E_100ef4a4;
    default: break;
    }

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u)) + 0xcu));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x118u));
    *out_eax = t2;
    t3 = gcLoginCliinitProcStart_shared_step((*out_eax));
    t4 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xb8u;
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xb4u));
    t6 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x64u;
    t7 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x14u;
    t8 = (t6 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x12u));
    t9 = (t7 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xcu));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))));
    *out_eax = t10;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(t4)); pnx_callee_eax = (*out_eax); t11 = gcLoginCliinitProc_begin_zone(0u, XI_CAST(unsigned char *, t8), t7, t6, t5, t3, 0u, 0u, t10, t9, t8, in_df, reg_ebp, reg_ebx, reg_edi, t9, reg_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (*out_edx);
    if ((uint8_t)t11 == 1u)
    {
        edx = t12;
        goto L_100ef4a4;
    }
    eax = t11;
    edx = t12;
    E_100ef4a0: ;
    *out_edx = edx;
    return 0xffffffffu;
L_100ef4a4: ;
    E_100ef4a4: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t13));
    *out_edx = edx;
    return 0u;
}
