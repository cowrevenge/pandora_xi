/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318abe.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_getstream_10318abe_10318abe.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_lock_file2_103171dc_103171dc.h"
#include "free_unlock_1031d077_1031d077.h"
#include "free_unlock_file2_1031722e_1031722e.h"

uint32_t free_getstream_10318abe(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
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
    case 0x10318adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318adb;
    case 0x10318ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318ae7;
    case 0x10318aedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318aed;
    case 0x10318b05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318b05;
    case 0x10318b0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318b0e;
    case 0x10318b17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318b17;
    case 0x10318b19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318b19;
    case 0x10318b1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318b1e;
    case 0x10318b3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318b3e;
    case 0x10318b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318b62;
    case 0x10318b66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318b66;
    case 0x10318b78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318b78;
    default: break;
    }
E_10318abe:
    *out_ebx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, in_ebp, in_ebx, edi, in_edx, esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_edx);
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x109f9420u)) <= 0)
    {
        eax = t1;
        ecx = 2u;
        edx = t2;
        edi = 0u;
        goto L_10318b78;
    }
    ecx = 2u;
    edx = t2;
    esi = 0u;
L_10318adb: ;
E_10318adb:
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u)))) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
        goto L_10318b1e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
E_10318ae7:
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (12)) & 0x83u) != 0u) goto L_10318b0e;
E_10318aed:
    *out_ebx = 0u;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (free_lock_file2_103171dc(XI_CAST(unsigned char *, ecx), esi, eax, (*out_eax), 0u, 0u, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))))) + (12)) & 0x83u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
        ecx = (XI_GLOBAL(uint32_t, 0x109f8414u));
        edx = t3;
        goto L_10318b19;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
    ecx = (XI_GLOBAL(uint32_t, 0x109f8414u));
    edx = t3;
E_10318b05:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (free_unlock_file2_1031722e(XI_CAST(unsigned char *, ecx), esi, eax, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    ecx = eax;
    eax = t4;
    edx = t5;
L_10318b0e: ;
E_10318b0e:
    if ((int32_t)(esi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x109f9420u)))
    {
        esi = esi + 1u;
        goto L_10318adb;
    }
E_10318b17:
    edi = 0u;
L_10318b78: ;
E_10318b78:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = free_unlock_1031d077(2u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return edi;
L_10318b19: ;
E_10318b19:
    edi = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u));
L_10318b62: ;
E_10318b62:
    if (edi != 0u)
    {
E_10318b66:
        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi) + (28), (uint32_t)(0u));
    }
    goto L_10318b78;
L_10318b1e: ;
E_10318b1e:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = fn_10312fd6(0x38u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
    t7 = (*out_edx);
    t8 = (XI_GLOBAL(uint32_t, 0x109f8414u));
    xi_st32(XI_PTR(unsigned char *, esi * 4u + t8), (uint32_t)(t6));
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u)))) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
        ecx = t8;
        edx = t7;
        edi = 0u;
        goto L_10318b78;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
    ecx = t8;
    edx = t7;
    esi = esi << 2u;
E_10318b3e:
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329184u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax + 0x20u));   /* kernel32.dll!InitializeCriticalSection */
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109f8414u)))) + 0x20u;
    *out_ecx = t9;
    *out_edx = t10;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t11));   /* kernel32.dll!EnterCriticalSection */
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = (XI_GLOBAL(uint32_t, 0x109f8414u));
    ecx = t12;
    edx = t13;
    edi = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109f8414u))));
    goto L_10318b62;
    return eax;
}
