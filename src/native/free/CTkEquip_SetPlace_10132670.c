/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10132670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_SetPlace_10132670.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkEquip_do_MapChar_101c8730.h"

uint32_t CTkEquip_SetPlace(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x1013267bu: in_eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013267b;
    case 0x10132686u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10132686;
    case 0x1013268bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013268b;
    case 0x101326acu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101326ac;
    case 0x101326b7u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101326b7;
    case 0x101326c0u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101326c0;
    default: break;
    }
E_10132670:
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_101326b7;
    }
E_1013267b:
    if ((int8_t)(XI_GLOBAL(uint8_t, 0x1036f7aau)) < 0)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1036f7aau));
        goto L_101326b7;
    }
E_10132686:
    edx = in_edx;
    esi = 0x1036f7a8u;
    edi = 0u;
L_1013268b: ;
E_1013268b:
    t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    *out_eax = t1;
    *out_ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t3 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t1, 0u, pnx_esp, (uint32_t)(int8_t)t2, t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = CTkEquip_do_MapChar(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, t3, 0u, edi, t5, esi, in_ebx, edi, esi, (pnx_esp - 0x10u), t3, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    if (t6 == 0u) goto L_101326c0;
    eax = t6;
    edx = t7;
E_101326ac:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (5)) >= 0)
    {
        esi = esi + 3u;
        edi = edi + 1u;
        goto L_1013268b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5));
L_101326b7: ;
E_101326b7:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101326c0: ;
E_101326c0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
return (uint32_t)(uintptr_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x1036f7aau + edi * 3u)));
    return eax;
}
