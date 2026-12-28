/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_AddLine_10162560.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "CTkSpoolMsgBase_EnableDraw_10136560.h"
#include "CTkSpoolMsg_EnableChatDraw_101371e0.h"

uint32_t CTkDrawMessageWindow_AddLine(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax = in_eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_c;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10162571u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10162571;
    case 0x1016257cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1016257c;
    case 0x10162581u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10162581;
    case 0x10162586u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10162586;
    case 0x1016259du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1016259d;
    case 0x101625a0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101625a0;
    case 0x101625acu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101625ac;
    case 0x101625b3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101625b3;
    case 0x101625ccu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101625cc;
    case 0x101625d4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101625d4;
    case 0x101625eeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101625ee;
    case 0x101625f2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101625f2;
    case 0x101625fbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101625fb;
    case 0x101625ffu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101625ff;
    case 0x10162606u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10162606;
    case 0x1016260cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1016260c;
    case 0x10162617u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10162617;
    case 0x1016261fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1016261f;
    case 0x1016264bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1016264b;
    case 0x1016264du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1016264d;
    case 0x10162651u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10162651;
    case 0x10162667u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10162667;
    case 0x1016266fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1016266f;
    case 0x10162676u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10162676;
    case 0x1016267du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1016267d;
    case 0x10162683u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10162683;
    case 0x10162698u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10162698;
    case 0x101626b4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101626b4;
    case 0x101626b8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101626b8;
    case 0x101626c6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101626c6;
    case 0x101626d6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101626d6;
    default: break;
    }
E_10162560:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (arg_0x4 == 0u)
    {
        edx = in_edx;
    }
    else
    {
E_10162571:
        if ((int32_t)xi_ld32(self + (52)) >= 0)
        {
            eax = xi_ld32(self + (52));
            ecx = (uint32_t)(int16_t)xi_ld16(self + (84));
E_10162581:
            xi_st32(self + (52), (uint32_t)(eax + ecx));
        }
        else
        {
            ecx = (uint32_t)(int16_t)xi_ld16(self + (84));
E_1016257c:
            xi_st32(self + (52), (uint32_t)(ecx));
        }
E_10162586:
        t1 = xi_ld32(self + (60)) + 0x14u;
        t2 = xi_ld32(self + (52));
        xi_st32(self + (60), (uint32_t)(t1));
        if ((int32_t)t2 > (int32_t)((uint32_t)(int16_t)xi_ld16(self + (78)) * ecx))
        {
            eax = (uint32_t)(int16_t)xi_ld16(self + (78)) * ecx;
E_1016259d:
            xi_st32(self + (52), (uint32_t)(eax));
        }
E_101625a0:
        t3 = xi_ld32(self + (52));
        t4 = xi_divs(t3, ecx);
        t5 = xi_mods(t3, ecx);
        if (t5 == 0u)
        {
            edx = t5;
        }
        else
        {
            edx = t5;
            edi = t3;
E_101625ac:
            t6 = ecx + edi - edx;
            xi_st32(self + (52), (uint32_t)(t6));
        }
    }
E_101625b3:
    t7 = xi_ld32(self + (24));
    arg_0x4 = (uint32_t)(0u);
    t8 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t7) + (20));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
    if ((int16_t)xi_ld16(self + (78)) <= 0)
    {
        ecx = t7;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1016261f;
    }
    eax = 0u;
    edx = t8;
    edi = 0u;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_101625cc: ;
E_101625cc:
    if ((int32_t)edi >= (int8_t)xi_ld8(self + (48)))
    {
        ecx = (uint32_t)(int8_t)xi_ld8(self + (48));
        goto L_101625fb;
    }
E_101625d4:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    t9 = xi_ld32(self + (24));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t10 = (CTkMsgWinData_CTkMsgWinData_GetPrevString(t9, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0u)
    {
        eax = arg_0x4;
        ecx = t11;
        edx = t12;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101625fb;
    }
    eax = arg_0x4;
    ecx = t11;
    edx = t12;
E_101625ee:
    if (eax == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_1016261f;
    }
E_101625f2:
    if ((int32_t)(edi + 1u) < (int16_t)xi_ld16(self + (78)))
    {
        edi = edi + 1u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101625cc;
    }
    ecx = (uint32_t)(int16_t)xi_ld16(self + (78));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_101625fb: ;
E_101625fb:
    if (eax != 0u)
    {
E_101625ff:
        if ((int8_t)xi_ld8(self + (48)) <= 0)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(self + (48));
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(self + (48));
E_10162606:
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (18)) == 1u)
            {
E_1016260c:
                if ((int8_t)xi_ld8(self + (49)) >= (int16_t)xi_ld16(self + (78)))
                {
                    edx = (edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(self + (49));
E_10162617:
                    t13 = xi_ld32(self + (32));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
                    (CTkSpoolMsgBase_EnableDraw(0u, XI_CAST(unsigned char *, t13), ebp, ebx, edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
                    t14 = (*out_ecx);
                    ecx = t14;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                }
            }
        }
    }
L_1016261f: ;
E_1016261f:
    t15 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (20));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t15));
    t16 = (in_ebx & 0xffff0000u) | (uint16_t)((uint16_t)(uint32_t)(int8_t)xi_ld8(self + (49)) - xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (92)));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t16));
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(self + (78)) + 7u) <= 0)
    {
        edx = xi_ld32(self + (28));
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (78)) + 7u;
        ebx = t16;
        loc_4 = t16;
E_1016264b:
        edi = 0u;
L_10162651: ;
E_10162651:
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        t17 = xi_ld32(self + (24));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t18 = (CTkMsgWinData_CTkMsgWinData_GetPrevString(t17, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (t18 == 0u)
        {
            edx = t20;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            goto L_101626d6;
        }
        ecx = t19;
        edx = t20;
E_10162667:
        if (arg_0x4 == 0u)
        {
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            goto L_101626d6;
        }
        eax = arg_0x4;
E_1016266f:
        if ((int32_t)edi < (int16_t)ebx)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
        else
        {
            ebp = (uint32_t)(int16_t)ebx;
E_10162676:
            if ((int8_t)xi_ld8(self + (48)) <= 0)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
            }
            else
            {
E_1016267d:
                if (xi_ld8(XI_PTR(unsigned char *, eax) + (18)) != 2u)
                {
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                }
                else
                {
E_10162683:
                    if ((int8_t)xi_ld8(self + (49)) < (int32_t)((uint32_t)(int16_t)xi_ld16(self + (78)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (78))))
                    {
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                    }
                    else
                    {
                        ecx = xi_ld32(self + (28));
                        edx = (uint32_t)(int8_t)xi_ld8(self + (49));
E_10162698:
                        t21 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(t21));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
                        (CTkSpoolMsg_EnableChatDraw(XI_CAST(unsigned char *, ecx), t21, eax, ebx, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t22 = arg_0x4;
                        xi_st8(XI_PTR(unsigned char *, t22) + (18), (uint8_t)(0u));
                        if ((int32_t)ebp <= (int32_t)((uint32_t)(int16_t)xi_ld16(self + (78)) - 4u))
                        {
                            ecx = t22;
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                        }
                        else
                        {
                            ecx = t22;
E_101626b4:
                            t23 = xi_ld32(pnx_sp0 + (-4)) - 1u;
                            xi_st32(pnx_sp0 + (-4), (uint32_t)(t23));
                            loc_4 = t23;
                        }
E_101626b8:
                        t24 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (20));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(t24));
                        eax = xi_ld32(self + (24));
                        edi = 0xffffffffu;
                    }
                }
            }
        }
E_101626c6:
        if ((int32_t)(edi + 1u) < (int32_t)((uint32_t)(int16_t)xi_ld16(self + (78)) + 7u))
        {
            edi = edi + 1u;
            goto L_1016264d;
        }
        edx = (uint32_t)(int16_t)xi_ld16(self + (78)) + 7u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
L_101626d6: ;
E_101626d6:
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    *out_edx = edx;
    return (uint32_t)(eax);
L_1016264d: ;
E_1016264d:
    ebx = loc_4;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    goto L_10162651;
}
