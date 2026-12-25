/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10235310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Create_Galka_Names_10235310.h"
#include "NameGen_debug_printf_10235410.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"
#include "fn_103149e0_103149e0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void Create_Galka_Names(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
double d12;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x10235323u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10235323;
    case 0x1023532eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023532e;
    case 0x10235334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10235334;
    case 0x1023533du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023533d;
    case 0x1023533fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023533f;
    case 0x10235368u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10235368;
    case 0x1023536bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023536b;
    case 0x10235386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10235386;
    case 0x1023538du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023538d;
    case 0x102353a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102353a6;
    case 0x102353abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102353ab;
    case 0x102353e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102353e6;
    case 0x102353ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102353ec;
    case 0x102353ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102353ff;
    default: break;
    }
E_10235310:
    t1 = (uint32_t)(uintptr_t)(fn_103149e0((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = xi_divs(t1, 0x3d5u);
    t3 = xi_mods(t1, 0x3d5u);
    eax = 0u;
    ecx = 0u;
    edx = t3;
L_10235323: ;
E_10235323:
    if ((int32_t)(ecx + xi_ld32(XI_PTR(unsigned char *, 0x103873f8u + eax * 4u))) > (int32_t)edx) goto L_10235334;
    ecx = ecx + xi_ld32(XI_PTR(unsigned char *, 0x103873f8u + eax * 4u));
E_1023532e:
    if ((int32_t)(eax + 1u) < 11)
    {
        eax = eax + 1u;
        goto L_10235323;
    }
    eax = eax + 1u;
L_10235334: ;
E_10235334:
    if ((int32_t)(0xau - eax) >= 0)
    {
        esi = 0xau - eax;
    }
    else
    {
E_1023533d:
        esi = 0u;
    }
E_1023533f:
    t4 = arg_0x4;
    *out_eax = eax;
    *out_edx = edx << 4u;
    t5 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t6 = (TextInputFiles_FileMngQueueFileNumKind2(XI_CAST(unsigned char *, t5), 0x7c07u, edx << 4u, 0x10u, t4, 0x102374a0u, 0x10237470u, 0x102374a0u, 0x10237470u), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((int32_t)t6 >= 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        edi = t4;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        edi = t4;
E_10235368:
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    }
E_1023536b:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t9 = fn_103149e0(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = xi_divs(t9, (1u << (esi + 1u & 0x1fu)) - 1u);
    t11 = xi_mods(t9, (1u << (esi + 1u & 0x1fu)) - 1u);
    arg_0x4 = (uint32_t)(t11);
    if (t11 != 0u)
    {
        eax = t10;
        ecx = esi + 1u;
        edx = t11;
        goto L_1023538d;
    }
    eax = t10;
    ecx = esi + 1u;
    edx = t11;
E_10235386:
    esi = 1u;
L_102353ab: ;
E_102353ab:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t16 = fn_103149e0(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t17 = xi_divs(t16, xi_ld32(XI_PTR(unsigned char *, 0x10387424u + esi * 4u)));
    t18 = xi_mods(t16, xi_ld32(XI_PTR(unsigned char *, 0x10387424u + esi * 4u)));
    t19 = t18 * 0x10u + xi_ld32(XI_PTR(unsigned char *, 0x10387450u + esi * 4u)) * 0x10u;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, 0x10387450u + esi * 4u));
    t20 = xi_ld32(XI_PTR(unsigned char *, 0x10387450u + esi * 4u));
    t21 = (TextInputFiles_FileMngQueueFileNumKind2(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), 0x7c06u, t19, 0x10u, edi, 0x102374f0u, 0x102374c0u, 0x102374f0u, 0x102374c0u), 0u);
    if ((int32_t)t21 >= 0) goto L_102353ff;
E_102353e6:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1023538d: ;
E_1023538d:
    *out_ecx = ecx;
    *out_edx = edx;
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, 0.69314718055994531 * log2((double)(int32_t)arg_0x4)) * (XI_GLOBAL(double, 0x1033c810u)));
    xi_fpush(pnx_st, pnx_top, d12);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((int32_t)t13 < 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        esi = t13;
        goto L_102353ec;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    esi = t13;
E_102353a6:
    if ((int32_t)esi >= 11) goto L_102353ec;
    goto L_102353ab;
L_102353ec: ;
E_102353ec:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (NameGen_debug_printf(ecx, 0u, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
L_102353ff: ;
E_102353ff:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
