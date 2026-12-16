/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_ctor_inner_step_step_clamp_length_10211690.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "YkZip_clamp_length_10211490.h"
#include "swap_bytes_u16_1000d0f0.h"

uint32_t YkZip_ctor_inner_step_step_clamp_length(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
uint32_t eax;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(self + (8)) <= 0)
    {
        ebx = 0u;
        goto L_1021179e;
    }
    edx = in_edx;
    ebx = 0u;
    esi = 0u;
L_102116a7: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-48)));
    t1 = (uint32_t)(uintptr_t)((YkZip_clamp_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), esi, 0xeu), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + t1));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    t3 = (uint32_t)(uintptr_t)((YkZip_clamp_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), esi + t1, 0x10u), 0u));
    t4 = in_ecx;
    if (xi_ld8(self + (21)) == 0u)
    {
        esi = esi + t1 + t3;
    }
    else
    {
        eax = (t3 & 0xffffff00u) | xi_ld8(self + (21));
        ecx = t4;
        esi = esi + t1 + t3;
        t5 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t5;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t6 = (ByteSwap_ByteSwap32(t5, &pnx_callee_eax), 0u);
        t7 = in_ecx;
        t8 = machine_edx;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
        t9 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t9));
        *out_eax = t9;
        *out_edx = t8;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
        t10 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t9));
        t11 = machine_edx;
        t12 = xi_ld32(pnx_sp0 + (-30));
        xi_st16(pnx_sp0 + (-32), (uint16_t)((uint16_t)t10));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t12));
        *out_ecx = t12;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
        t13 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t12));
        t14 = in_ecx;
        t15 = xi_ld32(pnx_sp0 + (-28));
        xi_st16(pnx_sp0 + (-30), (uint16_t)((uint16_t)t13));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t15));
        *out_ecx = t14;
        *out_edx = t15;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
        t16 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t15));
        t17 = in_ecx;
        t18 = machine_edx;
        xi_st16(pnx_sp0 + (-28), (uint16_t)((uint16_t)t16));
        t19 = xi_ld32(pnx_sp0 + (-26));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t19));
        *out_eax = t19;
        *out_edx = t18;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
        t20 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t19));
        t21 = machine_edx;
        t22 = xi_ld32(pnx_sp0 + (-24));
        xi_st16(pnx_sp0 + (-26), (uint16_t)((uint16_t)t20));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t22));
        *out_ecx = t22;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-68)));
        t23 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t22));
        t24 = in_ecx;
        t25 = xi_ld32(pnx_sp0 + (-20));
        xi_st16(pnx_sp0 + (-24), (uint16_t)((uint16_t)t23));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t25));
        *out_ecx = t24;
        *out_edx = t25;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-72)));
        t26 = (ByteSwap_ByteSwap32(t25, &pnx_callee_eax), 0u);
        t27 = in_ecx;
        t28 = machine_edx;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t26));
        t29 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t29));
        *out_eax = t29;
        *out_edx = t28;
        xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-76)));
        t30 = (ByteSwap_ByteSwap32(t29, &pnx_callee_eax), 0u);
        t31 = machine_edx;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t30));
        t32 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t32));
        *out_ecx = t32;
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-80)));
        t33 = (ByteSwap_ByteSwap32(t32, &pnx_callee_eax), 0u);
        t34 = in_ecx;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t33));
        t35 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t35));
        *out_ecx = t34;
        *out_edx = t35;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-84)));
        t36 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t35));
        t37 = in_ecx;
        t38 = machine_edx;
        xi_st16(pnx_sp0 + (-8), (uint16_t)((uint16_t)t36));
        t39 = xi_ld32(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t39));
        *out_eax = t39;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
        t40 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t39));
        xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)t40));
    }
    if (xi_ld32(pnx_sp0 + (-36)) != (XI_GLOBAL(uint32_t, 0x10385be4u))) goto L_1021179e;
    if ((int32_t)(esi + xi_ld32(pnx_sp0 + (-16)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8))) < (int32_t)xi_ld32(self + (8)))
    {
        edx = xi_ld32(pnx_sp0 + (-16)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        ebx = ebx + 1u;
        esi = esi + xi_ld32(pnx_sp0 + (-16)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        goto L_102116a7;
    }
    ebx = ebx + 1u;
L_1021179e: ;
    return ebx;
    return eax;
}
