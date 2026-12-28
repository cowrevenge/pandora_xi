/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319e45.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_chdrive_10319e45_10319e45.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_chdrive_10319e45(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    case 0x10319e51u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10319e51;
    case 0x10319e56u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10319e56;
    case 0x10319e5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; goto E_10319e5e;
    case 0x10319e77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; goto E_10319e77;
    case 0x10319e7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10319e7b;
    case 0x10319e7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10319e7d;
    case 0x10319e84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10319e84;
    case 0x10319e8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; goto E_10319e8a;
    case 0x10319e90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; goto E_10319e90;
    case 0x10319e96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; goto E_10319e96;
    case 0x10319e9cu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10319e9c;
    case 0x10319ea1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; goto E_10319ea1;
    case 0x10319eacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; goto E_10319eac;
    case 0x10319eb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10319eb5;
    default: break;
    }
E_10319e45:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    if ((int32_t)arg_0x4 < 1) goto L_10319e9c;
    ebx = arg_0x4;
E_10319e51:
    if ((int32_t)ebx > 31) goto L_10319e9c;
E_10319e56:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xcu));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xcu, in_ebp, ebx, in_edi, in_edx, esi, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t1 = (*out_edx);
    edx = t1;
E_10319e5e:
    arg_0x6 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    arg_0x4 = (uint32_t)((uint8_t)((uint8_t)ebx + 0x40u));
    arg_0x5 = (uint32_t)(0x3au);
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_ecx = 0xcu;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290d0u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));   /* kernel32.dll!SetCurrentDirectoryA */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10319e77:
    if (eax == 0u)
    {
E_10319e8a:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
E_10319e90:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t8 = (free_dosmaperr_10319c16(eax, (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
E_10319e96:
        ecx = xi_ld32(pnx_sp0 + (-16));
        esi = 0xffffffffu;
    }
    else
    {
E_10319e7b:
        esi = 0u;
    }
E_10319e7d:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = free_unlock_1031d077(0xcu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    edx = t10;
E_10319e84:
    eax = esi;
    esi = xi_ld32(pnx_sp0 + (-12));
L_10319eb5: ;
E_10319eb5:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = esi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_10319e9c: ;
E_10319e9c:
    *out_eax = in_eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (free_errno_10319c89((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_10319ea1:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xdu));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t14 = (free_doserrno_10319c92((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10319eac:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xfu));
    eax = 0xffffffffu;
    esi = in_esi;
    goto L_10319eb5;
    return eax;
}
