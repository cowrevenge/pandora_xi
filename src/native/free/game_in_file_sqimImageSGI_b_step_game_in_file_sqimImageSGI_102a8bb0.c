/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI_102a8bb0.h"
#include "game_in_file_sqimImageSGI_102a8d50.h"

void game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau)) != 1u)
    {
        eax = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
        ebx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x28u));
        goto L_102a8bfd;
    }
    eax = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
    ebx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x28u));
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u) goto L_102a8d47;
    edx = in_edx;
    edi = 0u;
L_102a8bd4: ;
    t1 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi;
    *out_ebx = ebx;
    { pnx_callee_eax = eax; t2 = (game_in_file_sqimImageSGI(0u, 0u, 1u, arg1, t1, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)))
    {
        eax = t2;
        edx = xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
        edi = edi + 1u;
        goto L_102a8bd4;
    }
    *out_ebx = in_ebx;
    return;
L_102a8bfd: ;
    if ((uint16_t)eax != 3u) goto L_102a8c73;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u) goto L_102a8d47;
    edx = in_edx;
    edi = 0u;
L_102a8c0f: ;
    t3 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi * 3u;
    *out_ebx = ebx;
    *out_ecx = ebx + xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi * 2u;
    t4 = xi_ld16(XI_PTR(unsigned char *, arg1 + 6u));
    { pnx_callee_eax = t3; (game_in_file_sqimImageSGI(0u, 0u, 3u, arg1, t3, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi * 3u + 1u;
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-28), (uint32_t)(t3)); xi_st32(pnx_sp0 + (-24), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(0u)); pnx_callee_eax = t6; (game_in_file_sqimImageSGI(0u, 1u, 3u, arg1, t6, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t7 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi * 3u + 2u;
    *out_ebx = ebx;
    *out_edx = t7;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-48), (uint32_t)(t6)); xi_st32(pnx_sp0 + (-44), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-40), (uint32_t)(1u)); pnx_callee_eax = xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi; (game_in_file_sqimImageSGI(0u, 2u, 3u, arg1, t7, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t8 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)))
    {
        edx = t8;
        edi = edi + 1u;
        goto L_102a8c0f;
    }
    *out_ebx = in_ebx;
    return;
L_102a8c73: ;
    if ((uint16_t)eax != 2u) goto L_102a8cc8;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u) goto L_102a8d47;
    edi = 0u;
L_102a8c85: ;
    t9 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi * 2u;
    *out_ebx = ebx;
    *out_edx = t9;
    { pnx_callee_eax = eax; (game_in_file_sqimImageSGI(0u, 0u, 2u, arg1, t9, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t10 = (*out_edx);
    t11 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi * 2u + 1u;
    *out_ebx = ebx;
    t12 = xi_ld16(XI_PTR(unsigned char *, arg1 + 6u));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-28), (uint32_t)(t9)); xi_st32(pnx_sp0 + (-24), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(0u)); pnx_callee_eax = t12 * edi; t13 = (game_in_file_sqimImageSGI(0u, 1u, 2u, arg1, t11, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)))
    {
        eax = t13;
        edi = edi + 1u;
        goto L_102a8c85;
    }
    *out_ebx = in_ebx;
    return;
L_102a8cc8: ;
    if ((uint16_t)eax == 4u)
    {
        if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u) goto L_102a8d47;
        edx = in_edx;
        edi = 0u;
L_102a8cd6: ;
        t14 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi * 4u;
        *out_ebx = ebx;
        *out_ecx = t14;
        { pnx_callee_eax = xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi; (game_in_file_sqimImageSGI(0u, 0u, 4u, arg1, t14, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t15 = (*out_ecx);
        t16 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi * 4u + 1u;
        *out_ebx = ebx;
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-28), (uint32_t)(t14)); xi_st32(pnx_sp0 + (-24), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(0u)); pnx_callee_eax = t16; t17 = (game_in_file_sqimImageSGI(0u, 1u, 4u, arg1, t16, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t18 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi * 4u + 2u;
        *out_ebx = ebx;
        *out_edx = t18;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-48), (uint32_t)(t16)); xi_st32(pnx_sp0 + (-44), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-40), (uint32_t)(1u)); pnx_callee_eax = t17; (game_in_file_sqimImageSGI(0u, 2u, 4u, arg1, t18, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t19 = (*out_edx);
        t20 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi * 4u + 3u;
        *out_ebx = ebx;
        { xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-68), (uint32_t)(t18)); xi_st32(pnx_sp0 + (-64), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-60), (uint32_t)(2u)); pnx_callee_eax = xi_ld16(XI_PTR(unsigned char *, arg1 + 6u)) * edi; (game_in_file_sqimImageSGI(0u, 3u, 4u, arg1, t20, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x60u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)))
        {
            edx = xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
            edi = edi + 1u;
            goto L_102a8cd6;
        }
    }
L_102a8d47: ;
    *out_ebx = in_ebx;
    return;
}
