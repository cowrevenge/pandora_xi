/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a950 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_1017a950.h"
#include "VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_inner_step_10170ff0.h"
#include "XiLiftActor_do_dbg_draw_101714c0.h"
#include "YmGetMem_FUi8MEM_MODEPc_wrapper_1002c8c0.h"

void VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *machine_ebp, uintptr_t machine_ebx, struct o_1017a950_7 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1017a950_16 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_1017a950_16 *l_14;
    struct o_10001520_v178 *l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1017a950_16 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t *t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1017a950_11 *t6;
    struct o_1017a950_11 *t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a969;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a96c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a97d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a98c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a992;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a998;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a9a2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a9ad;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a9b2;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a9c2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a9c5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a9cf;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a9d2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a9df;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a9ed;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017a9fb;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa1a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa28;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa2b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa3b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa3f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa41;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa4c;
        case 24:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa58;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa5b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa6c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa89;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aa93;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aaa1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aaaf;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aab8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aad3;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aae3;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aaf1;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aaf6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017ab50;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017ab63;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017ab84;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017ab88;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017ab8d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017ab92;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017ab98;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017aba6;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1017abc4;
        default:
            break;
    }
    if (((int32_t)((struct o_1017a950_10 *)arg_0x4)->f_24) <= 0)
    {
        edx = ((struct o_1017a950_10 *)arg_0x4)->f_24;
        edi = (uintptr_t)((struct o_1017a950_10 *)arg_0x4);
    }
    else
    {
        ecx = ((struct o_1017a950_10 *)arg_0x4)->f_28;
        edi = (uintptr_t)((struct o_1017a950_10 *)arg_0x4);
    E_1017a969:;
        eax = 0u;
        ecx = (uint32_t)ecx + 0xcu;
    L_1017a96c:;
    E_1017a96c:;
        ((struct o_1017a950_v293 *)ecx)->f_0 = (uint8_t)0u;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)((struct o_1017a950_v295 *)edi)->f_24))
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uintptr_t)((((struct o_1017a950_v293 *)ecx) + (1)));
            goto L_1017a96c;
        }
        edx = ((struct o_1017a950_v295 *)edi)->f_24;
    }
E_1017a97d:;
    t1 = ((struct o_1017a950_v299 *)edi)->f_24;
    t2 = ((struct o_1017a950_v299 *)edi)->f_28;
    ((struct o_1017a950_v299 *)edi)->f_40 = 0u;
    if (((int32_t)t1) > 0)
    {
        eax = t1;
        ecx = t2;
    E_1017a98c:;
        ebx = 0u;
        esi = (uint32_t)ecx + 0xc0u;
    L_1017a992:;
    E_1017a992:;
        if ((*((uintptr_t *)esi)) != 0)
        {
            ecx = *((uintptr_t *)esi);
        E_1017a998:;
            if (((uint8_t *)esi)[-180] != 0u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t *)esi)[-180];
            }
            else
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t *)esi)[-180];
            E_1017a9a2:;
                if (((uint8_t)ecx) == 0x5fu)
                {
                    goto L_1017a9b2;
                }
                ecx = (uint8_t)ecx;
            E_1017a9ad:;
                if (ecx != 0x40u)
                {
                    goto L_1017a9df;
                }
            L_1017a9b2:;
            E_1017a9b2:;
                t3 = (uint32_t)((struct o_1017a950_v316 *)edi)->f_40 + 1u;
                t4 = ((struct o_1017a950_v316 *)edi)->f_28;
                ((struct o_1017a950_v316 *)edi)->f_40 = t3;
                if (((int32_t)eax) <= 0)
                {
                    edx = t4;
                }
                else
                {
                    edx = t4;
                E_1017a9c2:;
                    eax = (uint32_t)edx + 0xcu;
                    ecx = 0u;
                L_1017a9c5:;
                E_1017a9c5:;
                    if (((struct o_10004ed0_0 *)esi)->f_0 == ((struct o_1017a950_v324 *)eax)->a_4[0].f_b0)
                    {
                    E_1017a9cf:;
                        ((struct o_100091b0_v1021 *)eax)->f_0_1 = (uint8_t)1u;
                    }
                E_1017a9d2:;
                    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((struct o_1017a950_v316 *)edi)->f_24))
                    {
                        eax = (uint32_t)eax + 0x16cu;
                        ecx = (uint32_t)ecx + 1u;
                        goto L_1017a9c5;
                    }
                    edx = ((struct o_1017a950_v316 *)edi)->f_24;
                }
            }
        }
    L_1017a9df:;
    E_1017a9df:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_1017a950_v316 *)edi)->f_24))
        {
            eax = ((struct o_1017a950_v316 *)edi)->f_24;
            ebx = (uint32_t)ebx + 1u;
            esi = (uint32_t)esi + 0x16cu;
            goto L_1017a992;
        }
    }
E_1017a9ed:;
    t5 = ((struct o_1017a950_v336 *)edi)->f_40;
    ((struct o_1017a950_v336 *)edi)->f_3c = 0u;
    if (t5 != 0)
    {
        esi = t5;
    E_1017a9fb:;
        t6 = (struct o_1017a950_11 *)XI_NARROW(((uint32_t)esi * 0x1acu) + 4u);
        *out_eax = ((uint32_t)esi * 0x6cu) - (uint32_t)esi;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t7 = ((XI_AT(-44) YmGetMem_FUi8MEM_MODEPc_wrapper((uintptr_t)t6, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1017a950_11 *)pnx_callee_eax));
        }
        t8 = (uint32_t)(*out_edx);
        if (t7 == 0)
        {
        E_1017aa3f:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t7;
            edx = t8;
        E_1017aa1a:;
            ((struct o_1017a950_v354 *)eax)->f_0 = esi;
            if (((int32_t)((uint32_t)esi - 1u)) < 0)
            {
                ebp = (uintptr_t)(&((struct o_1017a950_v354 *)eax)->a_4[0]);
            }
            else
            {
                ebx = (uintptr_t)(&((struct o_1017a950_v354 *)eax)->a_4[0]);
                ebp = (uintptr_t)(&((struct o_1017a950_v354 *)eax)->a_4[0]);
                eax = (uint32_t)esi - 1u;
            E_1017aa28:;
                esi = (uint32_t)eax + 1u;
            L_1017aa2b:;
            E_1017aa2b:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t9 = (VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_inner_step((struct o_10170ff0_0 *)((struct o_1017a950_v365 *)ebx), (uintptr_t)((struct o_1017a950_v365 *)ebx), &pnx_callee_eax), pnx_callee_eax);
                }
                t10 = (*out_edx);
                if (esi != 1u)
                {
                    eax = t9;
                    edx = t10;
                    ebx = (uintptr_t)((((struct o_1017a950_v365 *)ebx) + (1)));
                    esi = (uint32_t)esi - 1u;
                    goto L_1017aa2b;
                }
            }
        E_1017aa3b:;
            eax = ebp;
        }
    E_1017aa41:;
        ((struct o_1017a950_v376 *)edi)->f_3c = eax;
        if (eax != 0)
        {
        E_1017aa4c:;
            if (((int32_t)((struct o_1017a950_v379 *)edi)->f_24) > 0)
            {
                ecx = ((struct o_1017a950_v379 *)edi)->f_28;
            E_1017aa58:;
                eax = 0u;
                ecx = (uint32_t)ecx + 0xcu;
            L_1017aa5b:;
            E_1017aa5b:;
                ((struct o_1017a950_v293 *)ecx)->f_0 = (uint8_t)0u;
                if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)((struct o_1017a950_v295 *)edi)->f_24))
                {
                    eax = (uint32_t)eax + 1u;
                    ecx = (uintptr_t)((((struct o_1017a950_v293 *)ecx) + (1)));
                    goto L_1017aa5b;
                }
            }
        E_1017aa6c:;
            t11 = ((struct o_1017a950_v387 *)edi)->f_3c;
            if (((int32_t)((struct o_1017a950_v387 *)edi)->f_24) > 0)
            {
                eax = ((struct o_1017a950_v387 *)edi)->f_28;
                edx = (uintptr_t)t11;
                loc_14 = (uintptr_t)t11;
            E_1017aa89:;
                esi = (uint32_t)eax + 0xc0u;
                loc_4 = 0u;
                loc_10 = (uint32_t)eax + 0xc0u;
            L_1017aa93:;
            E_1017aa93:;
                if (((uint8_t *)esi)[-180] == 0u)
                {
                E_1017aaa1:;
                    if (((uint8_t)(*((uintptr_t *)esi))) == 0x5fu)
                    {
                        ecx = *((uintptr_t *)esi);
                        goto L_1017aab8;
                    }
                    eax = (uint8_t)(*((uintptr_t *)esi));
                    ecx = *((uintptr_t *)esi);
                E_1017aaaf:;
                    if (eax != 0x40u)
                    {
                        goto L_1017aba6;
                    }
                L_1017aab8:;
                E_1017aab8:;
                    ((struct o_1002c7e0_v5 *)edx)->f_4 = ecx;
                    t12 = ((struct o_1017a950_v379 *)edi)->f_28;
                    if (((int32_t)((struct o_1017a950_v379 *)edi)->f_24) > 0)
                    {
                        eax = t12;
                        loc_8 = t12;
                    E_1017aad3:;
                        arg_0x4 = (uint32_t)edx + 0x198u;
                        ebx = 0u;
                        ebp = (uint32_t)edx + 0x38u;
                        esi = (uint32_t)eax + 0x1cu;
                        loc_c = 0u;
                    L_1017aae3:;
                    E_1017aae3:;
                        if (((struct o_100013c0_t3 *)loc_10)->f_0 == ((struct o_1017a950_v410 *)esi)->f_a4)
                        {
                        E_1017aaf1:;
                            if (((int32_t)ebx) < 4)
                            {
                            E_1017aaf6:;
                                *((uintptr_t *)arg_0x4) = eax;
                                ((uintptr_t *)ebp)[-12] = ((struct o_1017a950_v415 *)esi)->f_0;
                                t13 = ((struct o_1017a950_v415 *)esi)->f_4;
                                ((uintptr_t *)ebp)[-11] = t13;
                                t14 = ((struct o_1017a950_v415 *)esi)->f_8;
                                ((uintptr_t *)ebp)[-10] = t14;
                                t15 = ((struct o_1017a950_v415 *)esi)->f_c;
                                *((uintptr_t *)ebp) = t15;
                                t16 = ((struct o_1017a950_v415 *)esi)->f_10;
                                ((uintptr_t *)ebp)[1] = t16;
                                t17 = ((struct o_1017a950_v415 *)esi)->f_14;
                                ((uintptr_t *)ebp)[2] = t17;
                                t18 = ((struct o_1017a950_v415 *)esi)->f_18;
                                ((uintptr_t *)ebp)[12] = t18;
                                t19 = ((struct o_1017a950_v415 *)esi)->f_1c;
                                ((uintptr_t *)ebp)[13] = t19;
                                t20 = ((struct o_1017a950_v415 *)esi)->f_20;
                                ((uintptr_t *)ebp)[14] = t20;
                                (XI_AT(-44) XiLiftActor_do_dbg_draw((struct o_101714c0_0 *)((struct o_1017a950_16 *)loc_14), ebx, (*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu));
                                eax = loc_8;
                                edx = (uintptr_t)((struct o_1017a950_16 *)loc_14);
                            }
                        E_1017ab50:;
                            t21 = ((uintptr_t *)arg_0x4) + (1);
                            arg_0x4 = (uintptr_t)t21;
                            ((uint8_t *)esi)[-16] = (uint8_t)1u;
                            ebx = (uint32_t)ebx + 1u;
                            ebp = (uint32_t)ebp + 0xcu;
                        }
                    E_1017ab63:;
                        if (((int32_t)(loc_c + 1u)) < ((int32_t)((struct o_1017a950_v379 *)edi)->f_24))
                        {
                            esi = (uint32_t)esi + 0x16cu;
                            loc_8 = (uint32_t)eax + 0x16cu;
                            eax = (uint32_t)eax + 0x16cu;
                            loc_c = loc_c + 1u;
                            goto L_1017aae3;
                        }
                    E_1017ab84:;
                        if (ebx != 0)
                        {
                        E_1017ab88:;
                            if (((int32_t)ebx) >= 4)
                            {
                            E_1017ab8d:;
                                ebx = 4u;
                            }
                        E_1017ab92:;
                            ((struct o_1017a950_v460 *)edx)->f_1a9 = (uint8_t)((uint8_t)ebx);
                        }
                    }
                E_1017ab98:;
                    esi = loc_10;
                    loc_14 = (uint32_t)edx + 0x1acu;
                    edx = (uint32_t)edx + 0x1acu;
                }
            L_1017aba6:;
            E_1017aba6:;
                if (((int32_t)(loc_4 + 1u)) < ((int32_t)((struct o_1017a950_v379 *)edi)->f_24))
                {
                    eax = loc_4 + 1u;
                    loc_4 = loc_4 + 1u;
                    loc_10 = (uint32_t)esi + 0x16cu;
                    esi = (uint32_t)esi + 0x16cu;
                    goto L_1017aa93;
                }
            }
        }
    }
E_1017abc4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper(((a0) == 0x1017a969u ? 1u : (a0) == 0x1017a96cu ? 2u : (a0) == 0x1017a97du ? 3u : (a0) == 0x1017a98cu ? 4u : (a0) == 0x1017a992u ? 5u : (a0) == 0x1017a998u ? 6u : (a0) == 0x1017a9a2u ? 7u : (a0) == 0x1017a9adu ? 8u : (a0) == 0x1017a9b2u ? 9u : (a0) == 0x1017a9c2u ? 10u : (a0) == 0x1017a9c5u ? 11u : (a0) == 0x1017a9cfu ? 12u : (a0) == 0x1017a9d2u ? 13u : (a0) == 0x1017a9dfu ? 14u : (a0) == 0x1017a9edu ? 15u : (a0) == 0x1017a9fbu ? 16u : (a0) == 0x1017aa1au ? 17u : (a0) == 0x1017aa28u ? 18u : (a0) == 0x1017aa2bu ? 19u : (a0) == 0x1017aa3bu ? 20u : (a0) == 0x1017aa3fu ? 21u : (a0) == 0x1017aa41u ? 22u : (a0) == 0x1017aa4cu ? 23u : (a0) == 0x1017aa58u ? 24u : (a0) == 0x1017aa5bu ? 25u : (a0) == 0x1017aa6cu ? 26u : (a0) == 0x1017aa89u ? 27u : (a0) == 0x1017aa93u ? 28u : (a0) == 0x1017aaa1u ? 29u : (a0) == 0x1017aaafu ? 30u : (a0) == 0x1017aab8u ? 31u : (a0) == 0x1017aad3u ? 32u : (a0) == 0x1017aae3u ? 33u : (a0) == 0x1017aaf1u ? 34u : (a0) == 0x1017aaf6u ? 35u : (a0) == 0x1017ab50u ? 36u : (a0) == 0x1017ab63u ? 37u : (a0) == 0x1017ab84u ? 38u : (a0) == 0x1017ab88u ? 39u : (a0) == 0x1017ab8du ? 40u : (a0) == 0x1017ab92u ? 41u : (a0) == 0x1017ab98u ? 42u : (a0) == 0x1017aba6u ? 43u : (a0) == 0x1017abc4u ? 44u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1017a950_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
