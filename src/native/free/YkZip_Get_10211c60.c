/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_Get_10211c60.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#include "YkZip_checksum_10211630.h"
#include "YkZip_clamp_length_10211490.h"
#include "fn_10312090_10312090.h"
#include "swap_bytes_u16_1000d0f0.h"

uint32_t YkZip_Get(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[296];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 256;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(self + (16)) <= 0) goto L_10211d93;
    edx = in_edx;
    ebp = 0u;
    esi = 0u;
L_10211c7b: ;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-228), xi_ld32(pnx_sp0 + (-180)));
    t1 = (uint32_t)(uintptr_t)((YkZip_clamp_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), esi, 0xeu), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(esi + t1));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    t3 = (uint32_t)(uintptr_t)((YkZip_clamp_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)), esi + t1, 0x10u), 0u));
    t4 = in_ecx;
    if (xi_ld8(self + (21)) == 0u)
    {
        esi = esi + t1 + t3;
        ebx = xi_ld32(pnx_sp0 + (-140));
    }
    else
    {
        eax = (t3 & 0xffffff00u) | xi_ld8(self + (21));
        ecx = t4;
        esi = esi + t1 + t3;
        t5 = xi_ld32(pnx_sp0 + (-164));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t5));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t5;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t6 = (ByteSwap_ByteSwap32(t5, &pnx_callee_eax), 0u);
        t7 = in_ecx;
        t8 = machine_edx;
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t6));
        t9 = xi_ld32(pnx_sp0 + (-160));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(t9));
        *out_eax = t9;
        *out_edx = t8;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-184)));
        t10 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t9));
        t11 = machine_edx;
        t12 = xi_ld32(pnx_sp0 + (-158));
        xi_st16(pnx_sp0 + (-160), (uint16_t)((uint16_t)t10));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t12));
        *out_ecx = t12;
        xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-188)));
        t13 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t12));
        t14 = in_ecx;
        t15 = xi_ld32(pnx_sp0 + (-156));
        xi_st16(pnx_sp0 + (-158), (uint16_t)((uint16_t)t13));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(t15));
        *out_ecx = t14;
        *out_edx = t15;
        xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-192)));
        t16 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t15));
        t17 = in_ecx;
        t18 = machine_edx;
        xi_st16(pnx_sp0 + (-156), (uint16_t)((uint16_t)t16));
        t19 = xi_ld32(pnx_sp0 + (-154));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(t19));
        *out_eax = t19;
        *out_edx = t18;
        xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-196)));
        t20 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t19));
        t21 = machine_edx;
        t22 = xi_ld32(pnx_sp0 + (-152));
        xi_st16(pnx_sp0 + (-154), (uint16_t)((uint16_t)t20));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(t22));
        *out_ecx = t22;
        xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-200)));
        t23 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t22));
        t24 = in_ecx;
        t25 = xi_ld32(pnx_sp0 + (-148));
        xi_st16(pnx_sp0 + (-152), (uint16_t)((uint16_t)t23));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t25));
        *out_ecx = t24;
        *out_edx = t25;
        xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-204)));
        t26 = (ByteSwap_ByteSwap32(t25, &pnx_callee_eax), 0u);
        t27 = in_ecx;
        t28 = machine_edx;
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t26));
        t29 = xi_ld32(pnx_sp0 + (-144));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t29));
        *out_eax = t29;
        *out_edx = t28;
        xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-208)));
        t30 = (ByteSwap_ByteSwap32(t29, &pnx_callee_eax), 0u);
        t31 = machine_edx;
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t30));
        t32 = xi_ld32(pnx_sp0 + (-140));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(t32));
        *out_ecx = t32;
        xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-212)));
        t33 = (ByteSwap_ByteSwap32(t32, &pnx_callee_eax), 0u);
        t34 = in_ecx;
        t35 = xi_ld32(pnx_sp0 + (-136));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(t35));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t33));
        *out_ecx = t34;
        *out_edx = t35;
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-216)));
        t36 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t35));
        t37 = in_ecx;
        t38 = machine_edx;
        xi_st16(pnx_sp0 + (-136), (uint16_t)((uint16_t)t36));
        t39 = xi_ld32(pnx_sp0 + (-134));
        xi_st32(pnx_sp0 + (-224), (uint32_t)(t39));
        *out_eax = t39;
        xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-220)));
        t40 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t39));
        xi_st16(pnx_sp0 + (-134), (uint16_t)((uint16_t)t40));
        ebx = t33;
    }
    if (xi_ld32(pnx_sp0 + (-164)) != (XI_GLOBAL(uint32_t, 0x10385be4u))) goto L_10211d93;
    t41 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-136));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-180)));
    t42 = (uint32_t)(uintptr_t)((YkZip_clamp_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), esi, t41), 0u));
    if (ebp == arg3)
    {
        esi = esi + t42;
        goto L_10211da2;
    }
    esi = esi + t42;
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(self + (16)))
    {
        edx = xi_ld32(pnx_sp0 + (-144));
        ebp = ebp + 1u;
        esi = esi + xi_ld32(pnx_sp0 + (-144));
        goto L_10211c7b;
    }
L_10211d93: ;
    return 0u;
L_10211da2: ;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(arg4));
    *out_edx = arg4;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
    fn_10312090(arg4, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), arg5, arg3, machine_edx, &pnx_callee_edx);
    t43 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, arg4 + arg5 - 1u), (uint8_t)(0u));
    if (arg1 == 0u) goto L_10211e1d;
    edx = t43;
    if (ebx <= arg2) goto L_10211df0;
    *out_ebx = xi_ld32(pnx_sp0 + (-168));
    *out_esi = xi_ld32(pnx_sp0 + (-176));
    *out_edi = xi_ld32(pnx_sp0 + (-180));
    *out_ebp = xi_ld32(pnx_sp0 + (-172));
    return arg2 - ebx;
L_10211df0: ;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(arg1));
    *out_eax = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
    t44 = (uint32_t)(uintptr_t)((YkZip_checksum((uint32_t)(uintptr_t)(self), arg1, esi, ebx, &pnx_callee_eax), 0u));
    t45 = in_ecx;
    t46 = machine_edx;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-172)));
    t47 = (YkWndMapMain_fn_101c8c50(arg1, ebx, &pnx_callee_eax), 0u);
    if (xi_ld32(pnx_sp0 + (-148)) == t47)
    {
        esi = t44;
        goto L_10211e1f;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-168));
    *out_esi = xi_ld32(pnx_sp0 + (-176));
    *out_edi = xi_ld32(pnx_sp0 + (-180));
    *out_ebp = xi_ld32(pnx_sp0 + (-172));
    return 0u;
L_10211e1d: ;
    esi = ebx;
L_10211e1f: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-168));
    *out_esi = xi_ld32(pnx_sp0 + (-176));
    *out_edi = xi_ld32(pnx_sp0 + (-180));
    *out_ebp = xi_ld32(pnx_sp0 + (-172));
    return esi;
    return eax;
}
