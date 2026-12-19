/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c2b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_list_directory_101c2b60.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"
#include "XiFileImpl_fileThreadStop_101c33e0.h"
#include "fn_10312031_10312031.h"

uint32_t XiFileImpl_list_directory(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[936];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 896;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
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
    case 0x101c2b7cu: ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-848)); in_esi = xi_ld32(pnx_sp0 + (-844)); in_ebp = xi_ld32(pnx_sp0 + (-840)); *out_ebp = xi_ld32(pnx_sp0 + (-840)); *out_edi = xi_ld32(pnx_sp0 + (-848)); *out_esi = xi_ld32(pnx_sp0 + (-844)); goto E_101c2b7c;
    case 0x101c2b98u: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-848)); in_esi = xi_ld32(pnx_sp0 + (-844)); in_ebp = xi_ld32(pnx_sp0 + (-840)); *out_ebp = xi_ld32(pnx_sp0 + (-840)); *out_edi = xi_ld32(pnx_sp0 + (-848)); *out_esi = xi_ld32(pnx_sp0 + (-844)); goto E_101c2b98;
    case 0x101c2bb1u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2bb1;
    case 0x101c2befu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2bef;
    case 0x101c2bf5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2bf5;
    case 0x101c2c03u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2c03;
    case 0x101c2c0bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2c0b;
    case 0x101c2c0fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2c0f;
    case 0x101c2c19u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2c19;
    case 0x101c2c23u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2c23;
    case 0x101c2c27u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2c27;
    case 0x101c2c2cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2c2c;
    case 0x101c2c30u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2c30;
    case 0x101c2c3fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2c3f;
    case 0x101c2c46u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2c46;
    case 0x101c2c5cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; goto E_101c2c5c;
    default: break;
    }
E_101c2b60:
    xi_st32(pnx_sp0 + (-836), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-840), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-844), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-848), (uint32_t)(in_edi));
    if (xi_ld8(self + (208)) == 0u)
    {
E_101c2b98:
        xi_st32(pnx_sp0 + (-852), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u));
        xi_st32(pnx_sp0 + (-856), (uint32_t)(0x1037cbb4u));
        xi_st32(pnx_sp0 + (-860), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-832))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-832));
        xi_st32(pnx_sp0 + (-868), xi_ld32(pnx_sp0 + (-840)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-832))), 0x1037cbb4u, (uint32_t)(uintptr_t)(self + 0x1f4u), eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t2 = in_ecx;
        ecx = t2;
    }
    else
    {
E_101c2b7c:
        xi_st32(pnx_sp0 + (-852), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u));
        xi_st32(pnx_sp0 + (-856), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd0u));
        xi_st32(pnx_sp0 + (-860), (uint32_t)(0x1037cbbcu));
        xi_st32(pnx_sp0 + (-864), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-832))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u);
        xi_st32(pnx_sp0 + (840), xi_ld32(pnx_sp0 + (-844)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-832))), 0x1037cbbcu, (uint32_t)(uintptr_t)(self + 0xd0u), eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t1 = in_ecx;
        ecx = t1;
    }
E_101c2bb1:
    xi_st32(pnx_sp0 + (-852), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-856), (uint32_t)(0x1036f1a0u));
    xi_st32(pnx_sp0 + (-860), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (844), xi_ld32(pnx_sp0 + (-840)));
    t3 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1036f1a0u, arg1, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t4 = in_edx;
    xi_st32(pnx_sp0 + (840), xi_ld32(pnx_sp0 + (-848)));
    t5 = (uint32_t)(uintptr_t)((XiFileImpl_fileThreadStop(eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    xi_st32(pnx_sp0 + (-856), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-832))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-832));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329128u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-832))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));   /* kernel32.dll!FindFirstFileA */
    t7 = in_ecx;
    t8 = in_edx;
    if (t6 == 0xffffffffu)
    {
        eax = t6;
        edx = t8;
        goto L_101c2c46;
    }
    ecx = t7;
    edx = t8;
    ebp = t6;
E_101c2bef:
    ebx = (XI_GLOBAL(uint32_t, 0x10329120u));
L_101c2bf5: ;
E_101c2bf5:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
L_101c2c03: ;
E_101c2c03:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_101c2c27;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_101c2c0b:
    if ((uint8_t)ecx == 0u) goto L_101c2c23;
E_101c2c0f:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_101c2c27;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_101c2c19:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_101c2c03;
    }
L_101c2c23: ;
E_101c2c23:
    eax = 0u;
L_101c2c2c: ;
E_101c2c2c:
    if (eax == 0u) goto L_101c2c5c;
E_101c2c30:
    xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    xi_st32(pnx_sp0 + (-856), (uint32_t)(ebp));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (848), xi_ld32(pnx_sp0 + (-848)));
    t9 = pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    t10 = in_ecx;
    t11 = in_edx;
    if (t9 != 0u)
    {
        ecx = t10;
        edx = t11;
        goto L_101c2bf5;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_101c2c3f:
    xi_st32(pnx_sp0 + (-852), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (848), xi_ld32(pnx_sp0 + (-848)));
    t12 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032911cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));   /* kernel32.dll!FindClose */
    t13 = in_edx;
    eax = t12;
    edx = t13;
L_101c2c46: ;
E_101c2c46:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (848), xi_ld32(pnx_sp0 + (-848)));
    t17 = (uint32_t)(uintptr_t)((XiFileImpl_fileThreadResume(eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-836));
    *out_esi = xi_ld32(pnx_sp0 + (-844));
    *out_edi = xi_ld32(pnx_sp0 + (-848));
    *out_ebp = xi_ld32(pnx_sp0 + (-840));
    return t17 & 0xffffff00u;
L_101c2c27: ;
E_101c2c27:
    eax = -cf + 1u - cf;
    goto L_101c2c2c;
L_101c2c5c: ;
E_101c2c5c:
    xi_st32(pnx_sp0 + (-852), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (848), xi_ld32(pnx_sp0 + (-848)));
    t14 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032911cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));   /* kernel32.dll!FindClose */
    t15 = in_edx;
    t16 = (uint32_t)(uintptr_t)((XiFileImpl_fileThreadResume(eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-836));
    *out_esi = xi_ld32(pnx_sp0 + (-844));
    *out_edi = xi_ld32(pnx_sp0 + (-848));
    *out_ebp = xi_ld32(pnx_sp0 + (-840));
    return (t16 & 0xffffff00u) | 1u;
    return eax;
}
