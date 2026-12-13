/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101548d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_do_GetTableValue_101548d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "operator_delete_10311bf0.h"

uint32_t TargetMenu_do_GetTableValue(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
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
    case 0x101548dfu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101548df;
    case 0x101548e2u: eax = in_eax; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101548e2;
    case 0x101548e9u: eax = in_eax; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101548e9;
    case 0x101548f8u: eax = in_eax; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101548f8;
    case 0x10154909u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154909;
    case 0x10154918u: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154918;
    case 0x1015493du: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015493d;
    case 0x10154957u: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154957;
    case 0x10154967u: eax = in_eax; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154967;
    case 0x101549c6u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101549c6;
    case 0x101549cdu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101549cd;
    case 0x101549d6u: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101549d6;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t4 = Scene_GetTableValue(0x3fu, t2, t2, &pnx_callee_edx);
    t5 = machine_edx;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c4a10u)(t4, t3, t2);
    t7 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (XiAtelMess_do_InvertBytes((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x64u), t9, t8, eax, (uint32_t)(uintptr_t)(self + 0x64u), edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t10 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t11 = (uint32_t)(uintptr_t)(DmsgText_GetRowInfo((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x84u), (uint16_t)arg1, &pnx_callee_edx));
    t12 = machine_edx;
    t13 = xi_ld32(self + (124));
    xi_st32(self + (128), (uint32_t)(t11));
    t14 = operator_delete(t13, in_eax);
    t15 = in_ecx;
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t17 = Allocator_Generic(t11, in_eax, t16, &pnx_callee_edx);
    t18 = in_ecx;
    t19 = xi_ld32(self + (132));
    xi_st32(self + (124), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t20 = Scene_GetTableValue(0x3fu, t19, t19, &pnx_callee_edx);
    t21 = machine_edx;
    *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x84u);
    *out_edx = t21;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
    t22 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c46d0u)(t20, t17, t11, t19);
    t23 = machine_edx;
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
