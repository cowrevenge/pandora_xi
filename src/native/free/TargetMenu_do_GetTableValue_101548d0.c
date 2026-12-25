/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101548d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_do_GetTableValue_101548d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "XiFileManager_readFile_101c46d0.h"
#include "operator_delete_10311bf0.h"

uint32_t TargetMenu_do_GetTableValue(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101548dfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101548df;
    case 0x101548e2u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101548e2;
    case 0x101548e9u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101548e9;
    case 0x101548f8u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101548f8;
    case 0x10154909u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154909;
    case 0x10154918u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154918;
    case 0x1015493du: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015493d;
    case 0x10154957u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154957;
    case 0x10154967u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154967;
    case 0x101549c6u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101549c6;
    case 0x101549cdu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101549cd;
    case 0x101549d6u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101549d6;
    default: break;
    }
E_101548d0:
    if (xi_ld32(self + (120)) == 0u) goto L_10154967;
    eax = xi_ld32(self + (120));
E_101548df:
    if (eax == 1u) goto L_10154909;
    eax = eax - 1u;
E_101548e2:
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_101549d6;
    }
    eax = eax - 1u;
E_101548e9:
    if ((uint16_t)arg1 != xi_ld16(self + (116)))
    {
        edx = in_edx;
        goto L_101549d6;
    }
E_101548f8:
    t1 = xi_ld32(self + (124));
    xi_st32(self + (136), (uint32_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t1;
L_10154909: ;
E_10154909:
    if ((uint16_t)arg1 != xi_ld16(self + (116)))
    {
        edx = in_edx;
        goto L_101549d6;
    }
E_10154918:
    t2 = xi_ld32(self + (132));
    t3 = xi_ld32(self + (124));
    *out_eax = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t4 = Scene_GetTableValue(0x3fu, t2, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (TextInputFiles_FileMngFindFileNumKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), (pnx_esp - 0x10u), t4, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        edx = t7;
    }
    else
    {
        eax = t6;
E_1015493d:
        t8 = xi_ld32(self + (128));
        t9 = xi_ld32(self + (124));
        *out_edx = t9;
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = (uint32_t)(uintptr_t)((XiAtelMess_do_InvertBytes((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), t9, t8, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t10 = (*out_edx);
        xi_st32(self + (120), (uint32_t)(2u));
        edx = t10;
    }
E_10154957:
    xi_st32(self + (136), (uint32_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
L_10154967: ;
E_10154967:
    *out_eax = (uint16_t)arg1;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = (uint32_t)(uintptr_t)(DmsgText_GetRowInfo((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x84u), (uint16_t)arg1, (uint32_t *)(uintptr_t)(out_edx)));
    t12 = (*out_edx);
    t13 = xi_ld32(self + (124));
    xi_st32(self + (128), (uint32_t)(t11));
    t14 = operator_delete(t13, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t17 = Allocator_Generic(t11, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = xi_ld32(self + (132));
    xi_st32(self + (124), (uint32_t)(t17));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t20 = Scene_GetTableValue(0x3fu, t19, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x84u);
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x10u;
    t22 = (XiFileManager_readFile((XI_GLOBAL(uint32_t, 0x10662dccu)), t20, t20, t17, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    if (t22 == 0u)
    {
        edx = t23;
    }
    else
    {
        edx = t23;
E_101549c6:
        xi_st16(self + (116), (uint16_t)((uint16_t)arg1));
        xi_st32(self + (120), (uint32_t)(1u));
    }
E_101549cd:
    xi_st32(self + (136), (uint32_t)(1u));
L_101549d6: ;
E_101549d6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
    return eax;
}
