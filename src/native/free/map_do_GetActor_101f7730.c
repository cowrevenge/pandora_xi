/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "map_do_GetActor_101f7730.h"
#include "CheckFloorNumber_101811d0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "Yk_FindEntryIndex_101f7430.h"

uint32_t map_do_GetActor(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    uint32_t t19;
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
    case 0x101f773du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101f773d;
    case 0x101f7744u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101f7744;
    case 0x101f7754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101f7754;
    case 0x101f775bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101f775b;
    case 0x101f77ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101f77cc;
    case 0x101f77ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101f77dd;
    case 0x101f77e5u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101f77e5;
    case 0x101f77edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101f77ed;
    case 0x101f77f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101f77f4;
    case 0x101f7800u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101f7800;
    case 0x101f7807u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101f7807;
    default: break;
    }
E_101f7730:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_101f7744;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_101f773d:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_101f7744: ;
E_101f7744:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_101f775b;
    }
    eax = t1;
    edx = t2;
E_101f7754:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101f775b: ;
E_101f775b:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (4));
    *out_eax = t7;
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (8));
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    *out_eax = t5;
    *out_edx = t7;
    t10 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    t12 = CheckFloorNumber(XI_CAST(unsigned char *, t10), t5, t7, t9, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = Yk_FindEntryIndex(t11, t12, 0u, 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((int32_t)t15 >= 0)
    {
        eax = t15;
        edx = t17;
        goto L_101f7807;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    esi = t11;
E_101f77cc:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t18 = Yk_FindEntryIndex(esi, 0u, 0u, 0u);
    t19 = (*out_edx);
    if ((int32_t)t18 >= 0)
    {
        eax = t18;
        edx = t19;
        goto L_101f7807;
    }
    eax = t18;
    edx = t19;
E_101f77dd:
    if (arg1 == 0u) goto L_101f7800;
E_101f77e5:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        goto L_101f7800;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    ecx = arg1;
L_101f77ed: ;
E_101f77ed:
    if (esi == (uint32_t)(int16_t)eax)
    {
        edx = (uint32_t)(int16_t)eax;
        goto L_101f7807;
    }
    edx = (uint32_t)(int16_t)eax;
E_101f77f4:
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (2)) != 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (2));
        ecx = ecx + 2u;
        goto L_101f77ed;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (2));
L_101f7800: ;
E_101f7800:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101f7807: ;
E_101f7807:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
