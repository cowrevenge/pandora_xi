/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103218eb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_setenvp_103218eb_103218eb.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_initmbctable_103156d7_103156d7.h"

void free_setenvp_103218eb(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax = in_eax;
    uint32_t ebp = in_ebp;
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
    uint32_t t2;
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
    case 0x103218f8u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103218f8;
    case 0x103218fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103218fd;
    case 0x10321905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10321905;
    case 0x1032190bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1032190b;
    case 0x1032190fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1032190f;
    case 0x10321910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10321910;
    case 0x1032191du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1032191d;
    case 0x10321937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10321937;
    case 0x1032193fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1032193f;
    case 0x10321949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10321949;
    case 0x1032194au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1032194a;
    case 0x10321959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10321959;
    case 0x10321966u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10321966;
    case 0x1032196eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1032196e;
    case 0x1032197bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1032197b;
    case 0x10321981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10321981;
    case 0x10321982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10321982;
    default: break;
    }
E_103218eb:
    if ((XI_GLOBAL(uint32_t, 0x109f9434u)) != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
E_103218f8:
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (uint32_t)(uintptr_t)((free_initmbctable_103156d7((uint32_t)(uintptr_t)(self), eax, 0u, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_103218fd:
    esi = (XI_GLOBAL(uint32_t, 0x109b270cu));
    edi = 0u;
L_10321905: ;
E_10321905:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_1032191d;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1032190b:
    if ((uint8_t)eax != 0x3du)
    {
E_1032190f:
        edi = edi + 1u;
    }
E_10321910:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = fn_10317480(esi, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = t4;
    ecx = esi;
    edx = t5;
    esi = esi + t4 + 1u;
    goto L_10321905;
L_1032191d: ;
E_1032191d:
    t6 = edi * 4u + 4u;
    *out_eax = t6;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = fn_10312fd6(t6, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
    t8 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b26e4u) = (uint32_t)(t7);
;
    if (t7 != 0u)
    {
        eax = t7;
        ecx = t6;
        edx = t8;
        esi = t7;
        goto L_1032193f;
    }
    eax = t7;
    ecx = t6;
    edx = t8;
E_10321937:
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 9u, ebp, in_ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    XI_TRAP(0x10321939u, "no way on");
L_1032193f: ;
E_1032193f:
    if (xi_ld8(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109b270cu)) + (0)) == 0u) goto L_10321982;
    edi = (XI_GLOBAL(uint32_t, 0x109b270cu));
E_10321949:
L_1032194a: ;
E_1032194a:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = fn_10317480(edi, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0x3du)
    {
        eax = t9;
        ecx = edi;
        edx = t10;
        ebp = t9 + 1u;
        goto L_1032197b;
    }
    eax = t9;
    ecx = edi;
    edx = t10;
    ebp = t9 + 1u;
E_10321959:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = fn_10312fd6(ebp, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
    t12 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t11));
    if (t11 != 0u)
    {
        eax = t11;
        ecx = ebp;
        edx = t12;
        goto L_1032196e;
    }
    eax = t11;
    ecx = ebp;
    edx = t12;
E_10321966:
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 9u, ebp, in_ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    XI_TRAP(0x10321968u, "no way on");
L_1032196e: ;
E_1032196e:
    *out_edi = edi;
    *out_eax = eax;
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), t13, (*out_eax), edi, edx, (pnx_esp - 0x10u), &pnx_callee_edi);
    t15 = (*out_edx);
    t16 = machine_edi;
    eax = t14;
    ecx = edi;
    edx = t15;
    esi = esi + 4u;
    edi = t16;
L_1032197b: ;
E_1032197b:
    if (xi_ld8(XI_PTR(unsigned char *, ebp + edi)) != 0u)
    {
        edi = ebp + edi;
        goto L_1032194a;
    }
E_10321981:
L_10321982: ;
E_10321982:
    *out_ebx = 0u;
    t17 = (XI_GLOBAL(uint32_t, 0x109b270cu));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (fn_10312eed(XI_CAST(unsigned char *, ecx), t17, ebp, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    XI_GLOBAL(uint32_t, 0x109b270cu) = (uint32_t)(0u);
;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x109f9430u) = (uint32_t)(1u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
