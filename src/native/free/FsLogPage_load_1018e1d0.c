/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLogPage_load_1018e1d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsLogPage__check_1018e6a0.h"
#include "FsLogPage__clear_1018e660.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_FileMngSubmitPath2F4Kind1_101c47a0.h"
#include "XiFileManager_getTempFileSize_101c4b70.h"
#include "XiFileManager_isWritingTempFile_101c4a90.h"
#include "operator_delete_10311bf0.h"

uint32_t FsLogPage_load(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;

    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    case 0x1018e1deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1018e1de;
    case 0x1018e1f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1018e1f2;
    case 0x1018e1fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1018e1fb;
    case 0x1018e1feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1018e1fe;
    case 0x1018e218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1018e218;
    case 0x1018e22du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1018e22d;
    case 0x1018e241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1018e241;
    case 0x1018e24eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1018e24e;
    case 0x1018e251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1018e251;
    case 0x1018e26du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1018e26d;
    case 0x1018e272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1018e272;
    case 0x1018e2ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1018e2eb;
    case 0x1018e2f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1018e2f8;
    default: break;
    }
E_1018e1d0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    edx = in_edx;
    esi = 0u;
    edi = (XI_GLOBAL(uint32_t, 0x103290f8u));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
L_1018e1de: ;
E_1018e1de:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t2 = (XiFileManager_isWritingTempFile(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t4;
        goto L_1018e1fe;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_1018e1f2:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x64u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x64u);
    t6 = (*out_edx);
    if ((int32_t)esi > 20)
    {
        eax = t5;
        edx = t6;
        goto L_1018e1fe;
    }
    edx = t6;
E_1018e1fb:
    esi = esi + 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_1018e1de;
L_1018e1fe: ;
E_1018e1fe:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t8 = (XiFileManager_getTempFileSize(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((int32_t)t8 < 0)
    {
        eax = t8;
        edx = t10;
        goto L_1018e2f8;
    }
    eax = t8;
    ecx = t9;
    esi = t8;
E_1018e218:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10377ca0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), esi, in_df, eax, edi, edx, esi, edi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    edx = t11;
    edi = 0u;
L_1018e22d: ;
E_1018e22d:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = edx;
    t12 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t13 = (XiFileManager_isWritingTempFile(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        goto L_1018e251;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_1018e241:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x64u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x64u);   /* kernel32.dll!Sleep */
    t17 = (*out_edx);
    if ((int32_t)edi > 20)
    {
        eax = t16;
        goto L_1018e251;
    }
    edx = t17;
E_1018e24e:
    edi = edi + 1u;
    goto L_1018e22d;
L_1018e251: ;
E_1018e251:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    t18 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = arg1;
    t19 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t20 = (TextInputFiles_FileMngSubmitPath2F4Kind1(t19, arg1, arg1, t18, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != esi)
    {
        ecx = t21;
        edx = t22;
        goto L_1018e2eb;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
E_1018e26d:
    if (esi < 0x64u) goto L_1018e2eb;
E_1018e272:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = (uint32_t)(uintptr_t)((FsLogPage__clear((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi - 0x64u));
    xi_st32(self + (212), (uint32_t)(esi - 0x64u));
    *out_eax = esi - 0x64u;
    pnx_esp = pnx_sp0_src - 0x8u;
    t25 = Allocator_Generic(esi - 0x64u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(self + (204), (uint32_t)(t25));
    esi = t26;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ecx = 0x19u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t27 = xi_ld32(self + (212));
    xi_st8(self + (200), (uint8_t)(0u));
    esi = t26 + 0x64u;
    edi = t25;
    ecx = t27 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t27 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t28 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t28));
    t29 = xi_ld16(self + (212));
    xi_st16(self + (216), (uint16_t)((uint16_t)t29));
    *out_eax = t27;
    pnx_esp = pnx_sp0_src - 0x14u;
    t30 = operator_delete(t28, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t31 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = t31;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = (uint32_t)(uintptr_t)((FsLogPage__check((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t32 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t32;
    return 1u;
L_1018e2eb: ;
E_1018e2eb:
    t33 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t33));
    *out_eax = t33;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t34 = operator_delete(t33, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
L_1018e2f8: ;
E_1018e2f8:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
