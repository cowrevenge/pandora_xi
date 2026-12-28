/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_do_moveCursor_10131840.h"
#include "CTkEquipBase_moveCursor_10131810.h"

void CTkEquip_do_moveCursor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = (*out_edx);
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
    ;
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
E_10131840:
    if ((uint32_t)(int16_t)arg1 - 1u > 3u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_10131926;
    }
E_1013184f:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1013192cu + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x10131856u: goto L_10131856;
    case 0x10131889u: goto L_10131889;
    case 0x101318bfu: goto L_101318bf;
    case 0x101318f4u: goto L_101318f4;
    default: XI_TRAP(0x1013184fu, "switch");
    }
    return;
L_10131856: ;
E_10131856:
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) & 0x80000003u) >= 0)
    {
        eax = (xi_ld32(self + (8)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) & 0x80000003u;
        zf = ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) & 0x80000003u) == 0u;
    }
    else
    {
        eax = (xi_ld32(self + (8)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) & 0x80000003u;
E_10131868:
        zf = (edx - 1u | 0xfffffffcu) + 1u == 0u;
        edx = (edx - 1u | 0xfffffffcu) + 1u;
    }
E_1013186d:
    if (zf) goto L_1013187b;
E_1013186f:
    *out_eax = eax + 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = (uint32_t)(uintptr_t)((CTkEquipBase_moveCursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax + 1u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t8;
E_10131878:
    return;
L_1013187b: ;
E_1013187b:
    *out_eax = eax - 3u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = (uint32_t)(uintptr_t)((CTkEquipBase_moveCursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax - 3u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t9;
E_10131886:
    return;
L_10131889: ;
E_10131889:
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) & 0x80000003u) >= 0)
    {
        eax = (xi_ld32(self + (8)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) & 0x80000003u;
    }
    else
    {
        eax = (xi_ld32(self + (8)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) & 0x80000003u;
E_1013189b:
        edx = (edx - 1u | 0xfffffffcu) + 1u;
    }
E_101318a0:
    if (edx == 1u) goto L_101318b1;
E_101318a5:
    *out_eax = eax - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (uint32_t)(uintptr_t)((CTkEquipBase_moveCursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax - 1u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t6;
E_101318ae:
    return;
L_101318b1: ;
E_101318b1:
    *out_eax = eax + 3u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (uint32_t)(uintptr_t)((CTkEquipBase_moveCursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax + 3u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t7;
E_101318bc:
    return;
L_101318bf: ;
E_101318bf:
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) < 1)
    {
        eax = (xi_ld32(self + (8)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
        goto L_101318e0;
    }
    eax = (xi_ld32(self + (8)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
E_101318cc:
    if ((int16_t)eax > 4) goto L_101318e6;
E_101318d2:
    *out_eax = eax + 0xcu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (uint32_t)(uintptr_t)((CTkEquipBase_moveCursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax + 0xcu, 1u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t4;
E_101318dd:
    return;
L_101318e0: ;
E_101318e0:
    if ((int16_t)eax <= 4) goto L_10131926;
L_101318e6: ;
E_101318e6:
    *out_eax = eax - 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (uint32_t)(uintptr_t)((CTkEquipBase_moveCursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax - 4u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t5;
E_101318f1:
    return;
L_101318f4: ;
E_101318f4:
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) < 13)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
        edx = xi_ld32(self + (8));
        goto L_10131915;
    }
    eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    edx = xi_ld32(self + (8));
E_10131901:
    if ((int16_t)eax > 16) goto L_10131915;
E_10131907:
    *out_eax = eax - 0xcu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((CTkEquipBase_moveCursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax - 0xcu, 1u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t2;
E_10131912:
    return;
L_10131915: ;
E_10131915:
    if ((int16_t)eax <= 12)
    {
E_1013191b:
        *out_eax = eax + 4u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)((CTkEquipBase_moveCursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax + 4u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        eax = t3;
    }
L_10131926: ;
E_10131926:
    return;
}
