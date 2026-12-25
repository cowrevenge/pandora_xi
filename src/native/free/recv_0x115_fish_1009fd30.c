/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009fd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x115_fish_1009fd30.h"
#include "Allocator_Generic_10311bfb.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "operator_delete_10311bf0.h"

uint32_t recv_0x115_fish(unsigned char *self, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10487ee4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee4u));
        edx = in_edx;
        goto L_1009febe;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(8u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10487ee4u) = (uint32_t)(t1);
;
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = Allocator_Generic(0x38u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    t6 = (XI_GLOBAL(uint32_t, 0x10487ee4u));
    XI_GLOBAL(uint32_t, 0x10487ee8u) = (uint32_t)(t4);
;
    if (t6 == 0u)
    {
        eax = t4;
        ecx = t6;
        edx = t5;
        goto L_1009fea7;
    }
    eax = t4;
    ecx = t6;
    edx = t5;
    if (eax == 0u) goto L_1009fe8f;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t7));
    t8 = xi_ld16(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (8), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (8));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (4), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (4));
    t11 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    xi_st32(XI_PTR(unsigned char *, t11) + (0), (uint32_t)(t10));
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (6)) == 0u)
    {
        ecx = 1u;
    }
    else
    {
        ecx = (t11 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (6));
        ecx = (uint16_t)ecx;
    }
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (12), (uint32_t)(ecx));
    t12 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) - 0x80u;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (16), (uint32_t)(t12));
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (10)) == 0u)
    {
        xi_st16(XI_PTR(unsigned char *, arg3) + (10), (uint16_t)(1u));
    }
    t13 = xi_ld16(XI_PTR(unsigned char *, arg3) + (10)) * 0x14u;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (20), (uint32_t)(t13));
    t14 = xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (24), (uint32_t)(t14));
    t15 = xi_ld16(XI_PTR(unsigned char *, arg3) + (14));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (28), (uint32_t)(t15));
    t16 = xi_ld16(XI_PTR(unsigned char *, arg3) + (16)) * 0x3cu;
    t17 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    xi_st32(XI_PTR(unsigned char *, t17) + (32), (uint32_t)(t16));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (36), (uint32_t)(0u));
    t18 = xi_ld8(XI_PTR(unsigned char *, arg3) + (18)) & 1u;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (40), (uint32_t)(t18));
    t19 = xi_ld8(XI_PTR(unsigned char *, arg3) + (18)) >> 1u & 1u;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (44), (uint32_t)(t19));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (44)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (44));
        edx = t19;
        goto L_1009febe;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (44));
    ecx = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    edx = t19;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t20 = menu_fulllog_fn_101cc4f0();
    t21 = (*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        edx = t21;
        goto L_1009febe;
    }
    eax = t20;
    edx = t21;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) == 0u) goto L_1009febe;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t22 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (708))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), 0x389u, (uint32_t)(uintptr_t)(ecx), 0x6e69616du, 0u, 0u);
    t24 = (*out_edx);
    *out_edx = t24;
    return (t23 & 0xffffff00u) | 1u;
L_1009fe8f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = operator_delete(ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    t27 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    XI_GLOBAL(uint32_t, 0x10487ee4u) = (uint32_t)(0u);
;
    eax = t27;
    ecx = t25;
    edx = t26;
L_1009fea7: ;
    if (eax != 0u)
    {
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t28 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t29 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10487ee8u) = (uint32_t)(0u);
;
        eax = t28;
        edx = t29;
    }
L_1009febe: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
