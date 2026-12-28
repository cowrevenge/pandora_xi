/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10235510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Parse_Handle_Name_10235510.h"
#include "Add_Random_Syllables_102355f0.h"
#include "fn_103149e0_103149e0.h"

uint32_t Parse_Handle_Name(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    case 0x10235521u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10235521;
    case 0x10235529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10235529;
    case 0x1023552du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023552d;
    case 0x10235531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10235531;
    case 0x10235535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10235535;
    case 0x10235539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10235539;
    case 0x1023553du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023553d;
    case 0x10235543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10235543;
    case 0x10235558u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10235558;
    case 0x1023555du: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023555d;
    case 0x10235564u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10235564;
    case 0x10235577u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10235577;
    case 0x1023557cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023557c;
    case 0x10235581u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10235581;
    case 0x10235586u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10235586;
    case 0x1023559bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023559b;
    case 0x102355a0u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102355a0;
    case 0x102355a2u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102355a2;
    case 0x102355bcu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102355bc;
    case 0x102355c1u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102355c1;
    case 0x102355c6u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102355c6;
    case 0x102355cbu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102355cb;
    case 0x102355cdu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102355cd;
    case 0x102355d2u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102355d2;
    case 0x102355d7u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102355d7;
    case 0x102355e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102355e1;
    default: break;
    }
E_10235510:
    eax = in_eax;
    ecx = 0u;
    edx = arg2;
    esi = 0u;
L_10235521: ;
E_10235521:
    if ((int32_t)esi >= 15)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
        goto L_10235543;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
E_10235529:
    if ((uint8_t)eax == 0u) goto L_10235543;
E_1023552d:
    if ((uint8_t)eax == 0xau) goto L_10235543;
E_10235531:
    if ((int8_t)eax >= 97)
    {
E_10235535:
        if ((int8_t)eax <= 122)
        {
E_10235539:
            xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)eax));
            edx = edx + 1u;
            esi = esi + 1u;
        }
    }
E_1023553d:
    if ((int32_t)(ecx + 1u) < 30)
    {
        ecx = ecx + 1u;
        goto L_10235521;
    }
    ecx = ecx + 1u;
L_10235543: ;
E_10235543:
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = fn_103149e0(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = xi_divs(t1, 0x64u);
    t3 = xi_mods(t1, 0x64u);
    if ((int32_t)esi >= 2)
    {
        eax = t2;
        edx = t3;
        goto L_10235577;
    }
    eax = t2;
    edx = t3;
E_10235558:
    if ((int32_t)edx < 10) goto L_102355d7;
E_1023555d:
    if ((int32_t)edx >= 70) goto L_102355a2;
E_10235564:
    *out_eax = eax;
    *out_ecx = 0x64u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t4 = (Add_Random_Syllables(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, arg2, in_df, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0xcu), arg2, arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    t7 = (Add_Random_Syllables(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, arg2, in_df, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0xcu), arg2, arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t7;
L_10235577: ;
E_10235577:
    if ((int32_t)esi >= 4) goto L_102355bc;
E_1023557c:
    if ((int32_t)edx < 40) goto L_102355d7;
E_10235581:
    if ((int32_t)edx >= 80) goto L_1023559b;
L_10235586: ;
E_10235586:
    *out_eax = eax;
    *out_ecx = 0x64u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t15 = (Add_Random_Syllables(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, arg2, in_df, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0xcu), arg2, arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    t18 = (Add_Random_Syllables(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, arg2, in_df, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0xcu), arg2, arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t18;
L_1023559b: ;
E_1023559b:
    if ((int32_t)edx >= 90) goto L_102355e1;
E_102355a0:
L_102355a2: ;
E_102355a2:
    *out_eax = eax;
    *out_ecx = 0x64u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t8 = (Add_Random_Syllables(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, arg2, in_df, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0xcu), arg2, arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x14u;
    t11 = (Add_Random_Syllables(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, arg2, in_df, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0xcu), arg2, arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x1cu;
    t14 = (Add_Random_Syllables(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, arg2, in_df, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0xcu), arg2, arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t14;
L_102355bc: ;
E_102355bc:
    if ((int32_t)esi >= 8) goto L_102355cd;
E_102355c1:
    if ((int32_t)edx < 40) goto L_102355d7;
E_102355c6:
    if ((int32_t)edx >= 60) goto L_102355e1;
E_102355cb:
    goto L_10235586;
L_102355cd: ;
E_102355cd:
    if ((int32_t)esi >= 12) goto L_102355e1;
E_102355d2:
    if ((int32_t)edx >= 30) goto L_102355e1;
L_102355d7: ;
E_102355d7:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t19 = (Add_Random_Syllables(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, arg2, in_df, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0xcu), arg2, arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = t19;
L_102355e1: ;
E_102355e1:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
    return eax;
}
