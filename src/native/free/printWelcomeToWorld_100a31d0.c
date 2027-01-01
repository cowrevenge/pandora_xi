/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a31d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "printWelcomeToWorld_100a31d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "NT_NT_SYS_getWorldName_100db7a0.h"
#include "fn_10312031_10312031.h"

void printWelcomeToWorld(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
    case 0x100a31efu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_100a31ef;
    case 0x100a31ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100a31ff;
    case 0x100a3224u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100a3224;
    case 0x100a3239u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100a3239;
    default: break;
    }

    t1 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    xi_st8(pnx_sp0 + (-260), (uint8_t)(0xc8u));
    xi_st8(pnx_sp0 + (-259), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-258), (uint8_t)(0u));
    if (t1 != 0u)
    {
        ecx = t1;
    E_100a31ef: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x80u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t2));
        *out_eax = t2;
        *out_ecx = ecx;
        *out_edx = in_edx;
        t3 = NT_NT_SYS_getWorldName(t2, (*out_eax), out_ecx, out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 != 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
    E_100a31ff: ;
            xi_st32(pnx_sp0 + (-264), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-268), (uint32_t)(0x22u));
            xi_st32(pnx_sp0 + (-272), (uint32_t)(0xau));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t6 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x22u, (*out_edx), (pnx_sp0_src - 0x114u), 0xau, 0x22u, &pnx_callee_eax, out_ecx, out_edx);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            xi_st32(pnx_sp0 + (-268), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            { xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); xi_st32(pnx_sp0 + (-260), (uint32_t)(xi_ld32(pnx_sp0 + (-260)))); xi_st32(pnx_sp0 + (-256), (uint32_t)(xi_ld32(pnx_sp0 + (-256)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t6, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x114u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            if ((XI_GLOBAL(uint32_t, 0x10578158u)) != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
    E_100a3224: ;
                xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-268), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
                xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
                { pnx_callee_eax = (*out_eax); ChatLog_AddMessage(0u, XI_CAST(unsigned char *, ecx), 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x11cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            }
        }
    }
    E_100a3239: ;
    return;
}
