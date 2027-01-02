/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a820 */
#define XI_TYPED
#include "sqgxContext_BatchIndices_1028a820.h"
#include "SqgxDlist_in_file_sqgxDlist_1029bb80.h"
#include "SqgxShape_FillBuffers_1028ab70.h"
#include "sqMemRealloc_10275eb0.h"
#include "sqgxShapeIndexBufferBegin_1028aa90.h"

void sqgxContext_BatchIndices(uint32_t pnx_entry, uintptr_t arg1, struct o_1028a820_2 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_1028a820_v552 *t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a833;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a83c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a84a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a854;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a866;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a89f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a8b3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a8c1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a8c7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a8cf;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a8d1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a8d7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a8e1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a8ec;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a905;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a911;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a916;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a91b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a920;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a925;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a92a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a92f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a934;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a939;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a93d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a951;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a962;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a964;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a969;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a97f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a984;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a98d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a992;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a996;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a998;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a9a2;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a9a7;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a9ec;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028a9f2;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa15;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa19;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa23;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa28;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa2a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa2f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa53;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa59;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa5d;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa62;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa6a;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa6f;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa73;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa77;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028aa7f;
        default:
            break;
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_a04 == 0)
    {
        eax = g_1099d200;
        goto L_1028a83c;
    }
    eax = g_1099d200;
    ecx = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a04;
E_1028a833:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    {
        pnx_callee_eax = eax;
        *out_edx = in_edx;
        *out_eax = ((XI_AT(0) SqgxDlist_in_file_sqgxDlist(0u, ((void *)ecx), arg1, arg_0x8, (struct o_1029bb80_4 *)arg3, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
L_1028a83c:;
E_1028a83c:;
    if (arg1 == ((struct o_1028a820_v420 *)eax)->f_9a0)
    {
        ecx = ((struct o_1028a820_v420 *)eax)->f_9a0;
        edx = in_edx;
    }
    else
    {
        ecx = ((struct o_1028a820_v420 *)eax)->f_9a0;
    E_1028a84a:;
        *out_ecx = ecx;
        *out_edx = in_edx;
        (XI_AT(-20) SqgxShape_FillBuffers(0u, (*out_eax), (*out_ebp), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        eax = g_1099d200;
        ecx = t1;
        edx = t2;
    }
E_1028a854:;
    t3 = arg_0x8;
    ((struct o_1028a820_v443 *)eax)->f_9a0 = arg1;
    if (arg3 != 0)
    {
        ebp = t3;
    E_1028a8c1:;
        ebx = (uintptr_t)arg3;
        esi = g_1099d200;
    }
    else
    {
        ebp = t3;
    E_1028a866:;
        t4 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_950;
        *out_eax = (uint32_t)ebp * 4u;
        *out_edx = t4;
        t5 = ((uintptr_t *)(XI_AT(-36) sqMemRealloc(0u, (struct o_102751f0_9 *)g_1099d200, (void *)(intptr_t)0x11au, (uint32_t)ebp * 4u, (uintptr_t)(&g_103b98a8), 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1010beb0_21 *)(*out_ebp), (*out_ebx), (*out_edi), (struct x_XiDateTime *)(*out_esi), t4, (uint32_t)ebp * 4u, (uintptr_t)(&g_103b98a8), 0x11au, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t6 = (*out_edx);
        t7 = g_1099d200;
        ((struct o_1024d2e0_v104 *)t7)->f_950 = t5;
        if (((int32_t)ebp) <= 0)
        {
            ecx = t7;
            edx = t6;
            goto L_1028a8b3;
        }
        eax = 0u;
    L_1028a89f:;
    E_1028a89f:;
        t8 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_950;
        t9 = g_1099d200;
        t8[(int32_t)((uint32_t)eax)] = eax;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ebp))
        {
            eax = (uint32_t)eax + 1u;
            goto L_1028a89f;
        }
        ecx = (uintptr_t)t8;
        edx = t9;
    L_1028a8b3:;
    E_1028a8b3:;
        ebx = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_950;
        esi = g_1099d200;
    }
E_1028a8c7:;
    if (ebp != 0)
    {
    E_1028a8cf:;
    L_1028a8d7:;
    E_1028a8d7:;
        if (((struct o_1028a820_v484 *)esi)->f_998 != 0)
        {
            eax = ((struct o_1028a820_v484 *)esi)->f_998;
        }
        else
        {
            eax = ((struct o_1028a820_v484 *)esi)->f_998;
        E_1028a8e1:;
            *out_eax = eax;
            t10 = (XI_AT(-20) sqgxShapeIndexBufferBegin());
            eax = t10;
            esi = g_1099d200;
        }
    E_1028a8ec:;
        if (((int32_t)((uint32_t)ebp + (uint32_t)((struct o_1028a820_v484 *)esi)->f_998)) <= 1000)
        {
            edi = ((struct o_1028a820_v484 *)esi)->f_998;
        E_1028a996:;
            ecx = ebp;
        }
        else
        {
            edi = ((struct o_1028a820_v484 *)esi)->f_998;
        E_1028a905:;
            if (((int32_t)(0x3e8u - (uint32_t)edi)) >= 3)
            {
                ecx = 0x3e8u - (uint32_t)edi;
                goto L_1028a920;
            }
            ecx = 0x3e8u - (uint32_t)edi;
        E_1028a911:;
            if (arg1 == 4u)
            {
                goto L_1028a939;
            }
        E_1028a916:;
            if (arg1 == 5u)
            {
                goto L_1028a939;
            }
        E_1028a91b:;
            if (arg1 == 6u)
            {
                goto L_1028a939;
            }
        L_1028a920:;
        E_1028a920:;
            if (((int32_t)ecx) >= 2)
            {
                goto L_1028a92f;
            }
        E_1028a925:;
            if (arg1 == 2u)
            {
                goto L_1028a939;
            }
        E_1028a92a:;
            if (arg1 == 3u)
            {
                goto L_1028a939;
            }
        L_1028a92f:;
        E_1028a92f:;
            if (((int32_t)ecx) >= 1)
            {
                goto L_1028a964;
            }
        E_1028a934:;
            if (arg1 != 1u)
            {
                goto L_1028a964;
            }
        L_1028a939:;
        E_1028a939:;
            if (edi != 0)
            {
            E_1028a93d:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = arg1;
                t11 = (XI_AT(-20) SqgxShape_FillBuffers(0u, (*out_eax), (*out_ebp), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t12 = (*out_ecx);
                t13 = (*out_edx);
                (XI_AT(-20) sqgxShapeIndexBufferBegin());
                esi = g_1099d200;
            }
        E_1028a951:;
            if (((int32_t)(0x3e8u - (uint32_t)((struct o_1028a820_v484 *)esi)->f_998)) < ((int32_t)ebp))
            {
                ecx = 0x3e8u - (uint32_t)((struct o_1028a820_v484 *)esi)->f_998;
                edi = ((struct o_1028a820_v484 *)esi)->f_998;
            }
            else
            {
                edi = ((struct o_1028a820_v484 *)esi)->f_998;
            E_1028a962:;
                ecx = ebp;
            }
        L_1028a964:;
        E_1028a964:;
            if (arg1 != 4u)
            {
            E_1028a97f:;
                if (arg1 == 2u)
                {
                E_1028a984:;
                    if (((int32_t)((uint32_t)ecx & 0x80000001u)) >= 0)
                    {
                        eax = (uint32_t)ecx & 0x80000001u;
                    }
                    else
                    {
                        eax = (uint32_t)ecx & 0x80000001u;
                    E_1028a98d:;
                        eax = (((uint32_t)eax - 1u) | 0xfffffffeu) + 1u;
                    }
                E_1028a992:;
                    ecx = (uint32_t)ecx - (uint32_t)eax;
                }
            }
            else
            {
            E_1028a969:;
                t14 = xi_divs((uint32_t)ecx, 3u);
                t15 = xi_mods((uint32_t)ecx, 3u);
                ecx = (uint32_t)ecx - t15;
                ebp = arg_0x8;
            }
        }
    E_1028a998:;
        arg_0x8 = (uint32_t)ebp - (uint32_t)ecx;
        if (edi == 0)
        {
            ebp = (uint32_t)ebp - (uint32_t)ecx;
        }
        else
        {
            ebp = (uint32_t)ebp - (uint32_t)ecx;
        E_1028a9a2:;
            if (arg1 == 5u)
            {
            E_1028a9a7:;
                t16 = ((struct o_1028a820_v550 *)esi)->f_99c;
                t16->a_0[(int32_t)((uint32_t)edi)] = (uint16_t)(*(uint16_t *)((unsigned char *)t16 - 2 + ((int32_t)((uint32_t)edi)) * 2));
                t17 = *((uint16_t *)ebx);
                ((struct o_1024d2e0_v104 *)g_1099d200)->f_99c->a_2[(int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998)] = (uint16_t)((uint16_t)t17);
                t18 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998 + 2u;
                ((struct o_1024d2e0_v104 *)g_1099d200)->f_998 = t18;
                esi = g_1099d200;
                edi = ((uint32_t)edi & 0xffff0000u) | t17;
            }
        }
    E_1028a9ec:;
        if (((int32_t)ecx) <= 0)
        {
            eax = 0u;
            goto L_1028aa19;
        }
        eax = 0u;
    L_1028a9f2:;
    E_1028a9f2:;
        t19 = ((struct o_100e8760_0 *)ebx)->f_0;
        *(uint16_t *)&((struct o_1028a820_v563 *)esi)->f_99c[(int32_t)(((uint32_t)eax * 2u) + (((struct o_1028a820_v563 *)esi)->f_998 * 2u))] = (uint16_t)((uint16_t)t19);
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ecx))
        {
            eax = (uint32_t)eax + 1u;
            ebx = (uintptr_t)(&((struct o_100e8760_0 *)ebx)->p_4);
            esi = g_1099d200;
            edi = ((uint32_t)edi & 0xffff0000u) | t19;
            goto L_1028a9f2;
        }
        eax = (uint32_t)eax + 1u;
        ebx = (uintptr_t)(&((struct o_100e8760_0 *)ebx)->p_4);
        esi = g_1099d200;
    E_1028aa15:;
    L_1028aa19:;
    E_1028aa19:;
        if (((int32_t)((uint32_t)ecx & 0x80000001u)) >= 0)
        {
            zf = ((uint32_t)ecx & 0x80000001u) == 0u;
        }
        else
        {
            edi = (uint32_t)ecx & 0x80000001u;
        E_1028aa23:;
            zf = ((((uint32_t)edi - 1u) | 0xfffffffeu) + 1u) == 0u;
        }
    E_1028aa28:;
        if (zf)
        {
            goto L_1028aa53;
        }
    E_1028aa2a:;
        if (arg1 != 5u)
        {
            goto L_1028aa53;
        }
    E_1028aa2f:;
        *(uint16_t *)&((struct o_1028a820_v563 *)esi)->f_99c[(int32_t)(((uint32_t)eax * 2u) + (((struct o_1028a820_v563 *)esi)->f_998 * 2u))] = (uint16_t)((uint16_t *)ebx)[-2];
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_998 = (uint32_t)(((uint32_t)ecx + (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998) + 1u);
        ecx = (uint32_t)ecx + 1u;
    L_1028aa59:;
    E_1028aa59:;
        if (ebp == 0)
        {
            goto L_1028aa7f;
        }
    E_1028aa5d:;
        if (arg1 != 5u)
        {
            goto L_1028aa6a;
        }
    E_1028aa62:;
        ebx = (uint32_t)ebx - 8u;
        ebp = (uint32_t)ebp + 2u;
    L_1028aa73:;
    E_1028aa73:;
        arg_0x8 = ebp;
    L_1028aa77:;
    E_1028aa77:;
        if (ebp != 0)
        {
            goto L_1028a8d1;
        }
    }
L_1028aa7f:;
E_1028aa7f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1028a8d1:;
E_1028a8d1:;
    edx = arg1;
    esi = g_1099d200;
    goto L_1028a8d7;
L_1028aa53:;
E_1028aa53:;
    ((struct o_1028a820_v597 *)esi)->f_998 = (uint32_t)((uint32_t)ecx + ((struct o_1028a820_v597 *)esi)->f_998);
    goto L_1028aa59;
L_1028aa6a:;
E_1028aa6a:;
    if (arg1 != 3u)
    {
        goto L_1028aa77;
    }
E_1028aa6f:;
    ebx = (uint32_t)ebx - 4u;
    ebp = (uint32_t)ebp + 1u;
    goto L_1028aa73;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxContext_BatchIndices(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) sqgxContext_BatchIndices(((a0) == 0x1028a833u ? 1u : (a0) == 0x1028a83cu ? 2u : (a0) == 0x1028a84au ? 3u : (a0) == 0x1028a854u ? 4u : (a0) == 0x1028a866u ? 5u : (a0) == 0x1028a89fu ? 6u : (a0) == 0x1028a8b3u ? 7u : (a0) == 0x1028a8c1u ? 8u : (a0) == 0x1028a8c7u ? 9u : (a0) == 0x1028a8cfu ? 10u : (a0) == 0x1028a8d1u ? 11u : (a0) == 0x1028a8d7u ? 12u : (a0) == 0x1028a8e1u ? 13u : (a0) == 0x1028a8ecu ? 14u : (a0) == 0x1028a905u ? 15u : (a0) == 0x1028a911u ? 16u : (a0) == 0x1028a916u ? 17u : (a0) == 0x1028a91bu ? 18u : (a0) == 0x1028a920u ? 19u : (a0) == 0x1028a925u ? 20u : (a0) == 0x1028a92au ? 21u : (a0) == 0x1028a92fu ? 22u : (a0) == 0x1028a934u ? 23u : (a0) == 0x1028a939u ? 24u : (a0) == 0x1028a93du ? 25u : (a0) == 0x1028a951u ? 26u : (a0) == 0x1028a962u ? 27u : (a0) == 0x1028a964u ? 28u : (a0) == 0x1028a969u ? 29u : (a0) == 0x1028a97fu ? 30u : (a0) == 0x1028a984u ? 31u : (a0) == 0x1028a98du ? 32u : (a0) == 0x1028a992u ? 33u : (a0) == 0x1028a996u ? 34u : (a0) == 0x1028a998u ? 35u : (a0) == 0x1028a9a2u ? 36u : (a0) == 0x1028a9a7u ? 37u : (a0) == 0x1028a9ecu ? 38u : (a0) == 0x1028a9f2u ? 39u : (a0) == 0x1028aa15u ? 40u : (a0) == 0x1028aa19u ? 41u : (a0) == 0x1028aa23u ? 42u : (a0) == 0x1028aa28u ? 43u : (a0) == 0x1028aa2au ? 44u : (a0) == 0x1028aa2fu ? 45u : (a0) == 0x1028aa53u ? 46u : (a0) == 0x1028aa59u ? 47u : (a0) == 0x1028aa5du ? 48u : (a0) == 0x1028aa62u ? 49u : (a0) == 0x1028aa6au ? 50u : (a0) == 0x1028aa6fu ? 51u : (a0) == 0x1028aa73u ? 52u : (a0) == 0x1028aa77u ? 53u : (a0) == 0x1028aa7fu ? 54u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1028a820_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
