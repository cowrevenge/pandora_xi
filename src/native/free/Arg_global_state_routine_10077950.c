/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Arg_global_state_routine_10077950.h"
#include "fn_10312031_10312031.h"

void Arg_global_state_routine(uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[632];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 592;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_224;
    uint32_t loc_22c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    if (arg2 == 0u)
    {
        eax = arg2;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) == 0u)
        {
            eax = arg2;
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
            if ((XI_GLOBAL(uint32_t, 0x1047d495u)) == 0u) goto L_100779bd;
            edx = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1047d495u));
            if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 4u)) == 0u) goto L_100779aa;
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 4u));
            if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
            {
                eax = eax + 0x7cu;
            }
            else
            {
                eax = eax + 0x214u;
            }
            xi_st32(pnx_sp0 + (-548), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103551e8u));
            xi_st32(pnx_sp0 + (-556), (uint32_t)(0x10357fe0u));
            xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544));
            loc_224 = eax;
            loc_22c = 0x10357fe0u;
L_100779cd: ;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (-564), xi_ld32(pnx_sp0 + (-540)));
            t2 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))), loc_22c, 0x103551e8u, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
            t3 = machine_edx;
            eax = t2;
            edx = t3;
L_100779d5: ;
            t4 = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1047d494u));
            xi_st32(pnx_sp0 + (-548), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
            xi_st8(pnx_sp0 + (-33), (uint8_t)(0u));
            *out_eax = t4;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-544)));
            t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10080dc0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544)), t4);
            t6 = machine_edx;
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return;
L_100779aa: ;
    eax = 0u;
L_100779ac: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x103551e8u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_100779ac;
    }
    eax = eax + 1u;
    goto L_100779d5;
L_100779bd: ;
    xi_st32(pnx_sp0 + (-548), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103551e8u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x10357fc4u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
    eax = arg2;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544));
    loc_224 = ecx;
    loc_22c = 0x10357fc4u;
    goto L_100779cd;
}
