/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_do_moveCursor_10131840.h"
#include "CTkEquipBase_moveCursor_10131810.h"

uint32_t CTkEquip_do_moveCursor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1013184fu: self = XI_CAST(unsigned char *, (*out_ecx)); zf = in_zf; goto E_1013184f;
    case 0x10131856u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_10131856;
    case 0x10131868u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_10131868;
    case 0x1013186du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_1013186d;
    case 0x1013186fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_1013186f;
    case 0x10131878u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_10131878;
    case 0x1013187bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_1013187b;
    case 0x10131886u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_10131886;
    case 0x10131889u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_10131889;
    case 0x1013189bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_1013189b;
    case 0x101318a0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_101318a0;
    case 0x101318a5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_101318a5;
    case 0x101318aeu: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_101318ae;
    case 0x101318b1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_101318b1;
    case 0x101318bcu: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_101318bc;
    case 0x101318bfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); zf = in_zf; goto E_101318bf;
    case 0x101318ccu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); zf = in_zf; goto E_101318cc;
    case 0x101318d2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); zf = in_zf; goto E_101318d2;
    case 0x101318ddu: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_101318dd;
    case 0x101318e0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); zf = in_zf; goto E_101318e0;
    case 0x101318e6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); zf = in_zf; goto E_101318e6;
    case 0x101318f1u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_101318f1;
    case 0x101318f4u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_101318f4;
    case 0x10131901u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_10131901;
    case 0x10131907u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_10131907;
    case 0x10131912u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_10131912;
    case 0x10131915u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_10131915;
    case 0x1013191bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; goto E_1013191b;
    case 0x10131926u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_10131926;
    default: break;
    }

    if ((uint32_t)(int16_t)arg1 - 1u > 3u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_10131926;
    }
    E_1013184f: ;
    switch ((uint32_t)(int16_t)arg1 - 1u)
    {
    case 0: goto L_10131856;
    case 1: goto L_10131889;
    case 3: goto L_101318bf;
    case 2: goto L_101318f4;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10131856: ;
    E_10131856: ;
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) & 0x80000003u) >= 0)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) & 0x80000003u;
        zf = ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) & 0x80000003u) == 0u;
    }
    else
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) & 0x80000003u;
    E_10131868: ;
        zf = (edx - 1u | 0xfffffffcu) + 1u == 0u;
        edx = (edx - 1u | 0xfffffffcu) + 1u;
    }
    E_1013186d: ;
    if (zf) goto L_1013187b;
    E_1013186f: ;
    *out_eax = eax + 1u;
    t8 = CTkEquipBase_moveCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax + 1u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    eax = t8;
    E_10131878: ;
    return eax;
L_1013187b: ;
    E_1013187b: ;
    *out_eax = eax - 3u;
    t9 = CTkEquipBase_moveCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax - 3u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    eax = t9;
    E_10131886: ;
    return eax;
L_10131889: ;
    E_10131889: ;
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) & 0x80000003u) >= 0)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) & 0x80000003u;
    }
    else
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) & 0x80000003u;
    E_1013189b: ;
        edx = (edx - 1u | 0xfffffffcu) + 1u;
    }
    E_101318a0: ;
    if (edx == 1u) goto L_101318b1;
    E_101318a5: ;
    *out_eax = eax - 1u;
    t6 = CTkEquipBase_moveCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax - 1u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    eax = t6;
    E_101318ae: ;
    return eax;
L_101318b1: ;
    E_101318b1: ;
    *out_eax = eax + 3u;
    t7 = CTkEquipBase_moveCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax + 3u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    eax = t7;
    E_101318bc: ;
    return eax;
L_101318bf: ;
    E_101318bf: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) < 1)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        goto L_101318e0;
    }
    eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    E_101318cc: ;
    if ((int16_t)eax > 4) goto L_101318e6;
    E_101318d2: ;
    *out_eax = eax + 0xcu;
    t4 = CTkEquipBase_moveCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax + 0xcu, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    eax = t4;
    E_101318dd: ;
    return eax;
L_101318e0: ;
    E_101318e0: ;
    if ((int16_t)eax <= 4) goto L_10131926;
L_101318e6: ;
    E_101318e6: ;
    *out_eax = eax - 4u;
    t5 = CTkEquipBase_moveCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax - 4u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    eax = t5;
    E_101318f1: ;
    return eax;
L_101318f4: ;
    E_101318f4: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) < 13)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_10131915;
    }
    eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_10131901: ;
    if ((int16_t)eax > 16) goto L_10131915;
    E_10131907: ;
    *out_eax = eax - 0xcu;
    t2 = CTkEquipBase_moveCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax - 0xcu, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    eax = t2;
    E_10131912: ;
    return eax;
L_10131915: ;
    E_10131915: ;
    if ((int16_t)eax <= 12)
    {
    E_1013191b: ;
        *out_eax = eax + 4u;
        t3 = CTkEquipBase_moveCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax + 4u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
        eax = t3;
    }
L_10131926: ;
    E_10131926: ;
    return eax;
}
