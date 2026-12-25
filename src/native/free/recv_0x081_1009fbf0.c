/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009fbf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x081_1009fbf0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t recv_0x081(unsigned char *self, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10487edcu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487edcu));
        edx = in_edx;
        goto L_1009fd1f;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(4u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10487edcu) = (uint32_t)(t1);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = Allocator_Generic(0x30u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (XI_GLOBAL(uint32_t, 0x10487edcu));
    XI_GLOBAL(uint32_t, 0x10487ee0u) = (uint32_t)(t4);
;
    if (t6 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1009fd08;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax == 0u) goto L_1009fcf0;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t7));
    t8 = xi_divs(xi_ld16(XI_PTR(unsigned char *, arg3) + (4)), (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10487edcu)) + (0)) & 3u) + 1u);
    t9 = xi_mods(xi_ld16(XI_PTR(unsigned char *, arg3) + (4)), (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10487edcu)) + (0)) & 3u) + 1u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (4), (uint32_t)(t8));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (4));
    xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10487ee0u)) + (0), (uint32_t)(t10));
    t11 = xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (8), (uint32_t)(t11));
    t12 = xi_ld8(XI_PTR(unsigned char *, arg3) + (7)) - 0x80u;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (12), (uint32_t)(t12));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (8)) == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg3) + (8), (uint8_t)(1u));
    }
    t13 = xi_ld8(XI_PTR(unsigned char *, arg3) + (8)) * 0x14u;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (16), (uint32_t)(t13));
    t14 = xi_ld8(XI_PTR(unsigned char *, arg3) + (9));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (20), (uint32_t)(t14));
    t15 = xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (24), (uint32_t)(t15));
    t16 = xi_ld8(XI_PTR(unsigned char *, arg3) + (11)) * 0x3cu;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (28), (uint32_t)(t16));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (32), (uint32_t)(0u));
    t17 = xi_ld8(XI_PTR(unsigned char *, arg3) + (12));
    t18 = (XI_GLOBAL(uint32_t, 0x10487ee0u));
    xi_st32(XI_PTR(unsigned char *, t18) + (36), (uint32_t)(t17));
    *out_edx = t17;
    return (t18 & 0xffffff00u) | 1u;
L_1009fcf0: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = operator_delete(edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = (XI_GLOBAL(uint32_t, 0x10487ee0u));
    XI_GLOBAL(uint32_t, 0x10487edcu) = (uint32_t)(0u);
;
    eax = t21;
    ecx = t19;
    edx = t20;
L_1009fd08: ;
    if (eax != 0u)
    {
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t22 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t23 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10487ee0u) = (uint32_t)(0u);
;
        eax = t22;
        edx = t23;
    }
L_1009fd1f: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
