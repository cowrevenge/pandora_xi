/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103219a4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_setargv_103219a4_103219a4.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_initmbctable_103156d7_103156d7.h"
#include "parse_cmdline_10321a3d.h"

void free_setargv_103219a4(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    case 0x103219b6u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_103219b6;
    case 0x103219bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_103219bb;
    case 0x103219cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_103219cd;
    case 0x103219deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103219de;
    case 0x103219e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103219e0;
    case 0x103219f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103219f0;
    case 0x103219ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103219ff;
    case 0x10321a08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10321a08;
    case 0x10321a10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10321a10;
    case 0x10321a26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10321a26;
    default: break;
    }
E_103219a4:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    t1 = (XI_GLOBAL(uint32_t, 0x109f9434u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (t1 != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
E_103219b6:
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

    t2 = (uint32_t)(uintptr_t)((free_initmbctable_103156d7((uint32_t)(uintptr_t)(self), eax, 0u, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
E_103219bb:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x104u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x109b28d0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329150u))), 0x10u, 0u, 0u, 0u, 3u, 0u, 0x109b28d0u, 0x104u);   /* kernel32.dll!GetModuleFileNameA */
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_103219cd:
    t7 = (XI_GLOBAL(uint32_t, 0x109f9424u));
    XI_GLOBAL(uint32_t, 0x109b26f4u) = (uint32_t)(0x109b28d0u);
;
    t8 = xi_ld8(XI_PTR(unsigned char *, t7) + (0));
    if ((uint8_t)t8 == 0u)
    {
        edi = 0x109b28d0u;
    }
    else
    {
        eax = t7;
E_103219de:
        edi = eax;
    }
E_103219e0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    pnx_esp = pnx_sp0_src - 0x18u;

    *out_eax = parse_cmdline(edi, 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)));
    t9 = (*out_edx);
    edx = t9;
E_103219f0:
    t10 = xi_ld32(pnx_sp0 + (-12)) + xi_ld32(pnx_sp0 + (-8)) * 4u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
    *out_eax = t10;
    t11 = xi_ld32(pnx_sp0 + (-8));
    pnx_esp = pnx_sp0_src - 0x2cu;

    t12 = fn_10312fd6(t10, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_103219ff:
    if (eax != 0u)
    {
        esi = eax;
        goto L_10321a10;
    }
E_10321a08:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
    pnx_esp = pnx_sp0_src - 0x18u;

    *out_eax = free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 8u, in_ebp, in_ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    XI_TRAP(0x10321a0au, "no way on");
L_10321a10: ;
E_10321a10:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t15 = esi + xi_ld32(pnx_sp0 + (-8)) * 4u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    pnx_esp = pnx_sp0_src - 0x18u;

    *out_eax = parse_cmdline(edi, esi, t15, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)));
E_10321a26:
    t16 = xi_ld32(pnx_sp0 + (-8));
    XI_GLOBAL(uint32_t, 0x109b26dcu) = (uint32_t)(esi);
;
    t17 = xi_ld32(pnx_sp0 + (-20));
    t18 = xi_ld32(pnx_sp0 + (-24));
    XI_GLOBAL(uint32_t, 0x109b26d8u) = (uint32_t)(t16 - 1u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t17;
    *out_edi = t18;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
