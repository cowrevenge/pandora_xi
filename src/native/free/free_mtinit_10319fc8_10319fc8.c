/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319fc8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mtinit_10319fc8_10319fc8.h"
#include "fn_103175f0_103175f0.h"
#include "free_initptd_1031a03a_1031a03a.h"
#include "free_mtinitlocks_1031cf81_1031cf81.h"

uint32_t free_mtinit_10319fc8(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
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
    switch (pnx_entry)
    {
    case 0x10319fceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319fce;
    case 0x10319fd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319fd4;
    case 0x10319fdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319fde;
    case 0x10319fe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319fe7;
    case 0x10319fefu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319fef;
    case 0x10319ffcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319ffc;
    case 0x1031a000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031a000;
    case 0x1031a006u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031a006;
    case 0x1031a00du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031a00d;
    case 0x1031a018u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031a018;
    default: break;
    }
E_10319fc8:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t1 = (uint32_t)(uintptr_t)((free_mtinitlocks_1031cf81((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10319fce:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290ccu)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!TlsAlloc */
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10319fd4:
    XI_GLOBAL(uint32_t, 0x103d0900u) = (uint32_t)(eax);
;
    if (eax == 0xffffffffu) goto L_1031a018;
E_10319fde:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t7 = fn_103175f0(0u, XI_CAST(unsigned char *, ecx), 1u, 0x74u, in_ebx, in_edi, edx, esi, in_fs_base, in_edi, esi, (pnx_esp - 0xcu), 0x74u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_10319fe7:
    if (eax == 0u) goto L_1031a018;
    esi = eax;
E_10319fef:
    *out_eax = eax;
    *out_ecx = 0x74u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032927cu)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0900u))), (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!TlsSetValue */
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_10319ffc:
    if (eax == 0u) goto L_1031a018;
E_1031a000:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t12 = (free_initptd_1031a03a(XI_CAST(uint32_t *, esi)), 0u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    loc_8 = esi;
E_1031a006:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329218u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetCurrentThreadId */
    eax = t14;
E_1031a00d:
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(eax));
    *out_esi = in_esi;
    return 1u;
L_1031a018: ;
E_1031a018:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
