/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b210 */
#define XI_TYPED
#include "CYyVbMng_AcquireVertexBuffer_1003b210.h"
#include "CYyVb_Constructor_1003b450.h"
#include "Mem_AllocDefault_1002c890.h"

uintptr_t CYyVbMng_AcquireVertexBuffer(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, struct o_10010d20_v859 *arg5, uint32_t arg6, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct x_CXiTimerLow *machine_ebp, uintptr_t machine_ebx, struct o_1003b210_15 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    int64_t q1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1003b210_15 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1003b210_v325 *t8;
    struct o_1003b210_v325 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b253;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b262;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b26e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b277;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b280;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b287;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b28e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b290;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b294;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b299;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b29b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2a1;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2a3;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2a5;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2a9;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2ae;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2b5;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2bc;
        case 19:
            self = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2c5;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2d5;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2da;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2de;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2e4;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2e8;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b2ec;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b308;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b319;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b33c;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b34a;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b364;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b36c;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b381;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b39e;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1003b3a6;
        default:
            break;
    }
    q1 = (uint64_t)cow_mulu((uint32_t)(uintptr_t)(&g_10624dd3), (uint32_t)arg1 + 0x7cfu);
    if (((uint8_t)arg6) != 0u)
    {
        esi = (cow_qhi(q1) >> 7u) * 0x7d0u;
        goto L_1003b308;
    }
    esi = (cow_qhi(q1) >> 7u) * 0x7d0u;
E_1003b253:;
    t2 = g_1047b978->f_8;
    if (t2 == 0)
    {
        ecx = (uintptr_t)t2;
        ebp = 0u;
        goto L_1003b2a5;
    }
    eax = (uintptr_t)t2;
    ecx = (uintptr_t)t2;
    ebp = 0u;
L_1003b262:;
E_1003b262:;
    if (((struct o_1003b210_v260 *)eax)->f_10 != arg2)
    {
        edi = (uintptr_t)((struct o_1003b210_v260 *)eax)->f_8;
        goto L_1003b29b;
    }
    edi = (uintptr_t)((struct o_1003b210_v260 *)eax)->f_8;
E_1003b26e:;
    if (((struct o_1003b210_v264 *)eax)->f_18 != arg4)
    {
        goto L_1003b29b;
    }
E_1003b277:;
    if (((struct o_10028850_v123 *)eax)->f_14 != arg3)
    {
        goto L_1003b29b;
    }
E_1003b280:;
    if (((struct o_1001b140_0 *)eax)->f_4 != 0)
    {
        goto L_1003b29b;
    }
E_1003b287:;
    if (((struct o_1000a3b0_v12 *)eax)->f_c == esi)
    {
        goto L_1003b2a3;
    }
    edx = ((struct o_1000a3b0_v12 *)eax)->f_c;
    cf = (uint32_t)((struct o_1000a3b0_v12 *)eax)->f_c < (uint32_t)esi;
E_1003b28e:;
    if (!cf)
    {
    E_1003b290:;
        if (((struct o_1000a3b0_v12 *)ebp) == 0)
        {
            goto L_1003b299;
        }
    E_1003b294:;
        if ((uint32_t)((struct o_1000a3b0_v12 *)ebp)->f_c <= (uint32_t)edx)
        {
            goto L_1003b29b;
        }
    L_1003b299:;
    E_1003b299:;
        ebp = (uintptr_t)((struct x_CXiTimerLow *)eax);
    }
L_1003b29b:;
E_1003b29b:;
    if (((struct o_1003b210_v279 *)edi) != 0)
    {
        eax = (uintptr_t)((struct o_1003b210_v279 *)edi);
        goto L_1003b262;
    }
E_1003b2a1:;
L_1003b2a5:;
E_1003b2a5:;
    if (ecx != 0)
    {
    E_1003b2a9:;
    L_1003b2ae:;
    E_1003b2ae:;
        if (ebp == (uintptr_t)((struct o_1003b210_v283 *)ecx))
        {
            edi = (uintptr_t)((struct o_1003b210_v283 *)ecx)->f_8;
        }
        else
        {
            edi = (uintptr_t)((struct o_1003b210_v283 *)ecx)->f_8;
        E_1003b2b5:;
            if (((struct o_1000a820_v82 *)ecx)->f_4 != 0)
            {
                eax = ((struct o_1000a820_v82 *)ecx)->f_4;
            E_1003b2d5:;
                if (((int32_t)eax) < 3)
                {
                E_1003b2da:;
                    ((struct o_1000a820_v82 *)ecx)->f_4 = (uint32_t)((uint32_t)eax - 1u);
                }
            }
            else
            {
            E_1003b2bc:;
                if (((int32_t)((struct o_1003b210_1 *)self)->f_4) > 300)
                {
                E_1003b2c5:;
                    XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)(((struct o_100108b0_v262 *)ecx)->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v262 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
                    ((struct o_1003b210_1 *)self)->f_4 = (uint32_t)((uint32_t)((struct o_1003b210_1 *)self)->f_4 - 1u);
                }
            }
        }
    E_1003b2de:;
        if (((struct o_1003b210_21 *)edi) != 0)
        {
            ecx = (uintptr_t)((struct o_1003b210_21 *)edi);
            goto L_1003b2ae;
        }
    E_1003b2e4:;
    }
E_1003b2e8:;
    if (ebp == 0)
    {
        goto L_1003b308;
    }
E_1003b2ec:;
    t3 = ((struct o_1003b210_v296 *)ebp)->f_1c;
    ((struct o_1003b210_v296 *)ebp)->f_4 = 3u;
    arg5->f_0 = t3;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1003b2a3:;
E_1003b2a3:;
    ebp = (uintptr_t)((struct x_CXiTimerLow *)eax);
    goto L_1003b2a5;
L_1003b308:;
E_1003b308:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_c == 0)
    {
        loc_4 = 0xffffffffu;
        goto L_1003b3a6;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
E_1003b319:;
    *out_eax = (uintptr_t)((struct o_10003890_t3 *)eax);
    *out_edx = arg2;
    t4 = ((struct o_10003890_t3 *)eax)->f_0;
    t5 = XI_CALL_AT(-24, (uintptr_t)((struct o_10003b60_v170 *)t4)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 6u, (uintptr_t)((struct o_10003890_t3 *)eax), (uintptr_t)esi, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5);
    t6 = (uintptr_t)((struct o_1003b210_21 *)(*out_ecx));
    t7 = (*out_edx);
    if (((int32_t)t5) < 0)
    {
        loc_4 = t5;
        goto L_1003b3a6;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    loc_4 = t5;
E_1003b33c:;
    *out_eax = eax;
    t8 = ((struct o_1003b210_v325 *)(XI_AT(-32) Mem_AllocDefault(0x20u, (*out_edx), out_ecx, out_edx)));
    if (t8 == 0)
    {
        goto L_1003b39e;
    }
    eax = (uintptr_t)t8;
E_1003b34a:;
    *out_eax = (uintptr_t)((struct o_1003b210_v325 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t9 = (CYyVb_Constructor((struct o_1003b450_0 *)((struct o_1003b210_v325 *)eax), esi, arg2, arg3, arg4, arg5->f_0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_1003b210_v325 *)pnx_callee_eax));
    }
    t10 = (*out_ecx);
    if (t9 == 0)
    {
        goto L_1003b39e;
    }
    eax = (uintptr_t)t9;
    ecx = t10;
E_1003b364:;
    if (((uint8_t)arg6) == 0u)
    {
        goto L_1003b381;
    }
E_1003b36c:;
    ((struct o_1001b140_0 *)eax)->f_4 = 4u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return loc_4;
L_1003b381:;
E_1003b381:;
    t11 = (uint32_t)((struct o_1003b210_1 *)self)->f_4 + 1u;
    t12 = (uintptr_t)((struct o_1003b210_1 *)self)->f_8;
    ((struct o_1003b210_1 *)self)->f_4 = t11;
    ((struct o_1003b210_1 *)self)->f_8 = (struct o_1003b210_15 *)XI_NARROW((uint32_t)((uint32_t)esi + (uint32_t)t12));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return loc_4;
L_1003b39e:;
E_1003b39e:;
    loc_4 = 0xffffffffu;
L_1003b3a6:;
E_1003b3a6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return loc_4;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_AcquireVertexBuffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) CYyVbMng_AcquireVertexBuffer(((a0) == 0x1003b253u ? 1u : (a0) == 0x1003b262u ? 2u : (a0) == 0x1003b26eu ? 3u : (a0) == 0x1003b277u ? 4u : (a0) == 0x1003b280u ? 5u : (a0) == 0x1003b287u ? 6u : (a0) == 0x1003b28eu ? 7u : (a0) == 0x1003b290u ? 8u : (a0) == 0x1003b294u ? 9u : (a0) == 0x1003b299u ? 10u : (a0) == 0x1003b29bu ? 11u : (a0) == 0x1003b2a1u ? 12u : (a0) == 0x1003b2a3u ? 13u : (a0) == 0x1003b2a5u ? 14u : (a0) == 0x1003b2a9u ? 15u : (a0) == 0x1003b2aeu ? 16u : (a0) == 0x1003b2b5u ? 17u : (a0) == 0x1003b2bcu ? 18u : (a0) == 0x1003b2c5u ? 19u : (a0) == 0x1003b2d5u ? 20u : (a0) == 0x1003b2dau ? 21u : (a0) == 0x1003b2deu ? 22u : (a0) == 0x1003b2e4u ? 23u : (a0) == 0x1003b2e8u ? 24u : (a0) == 0x1003b2ecu ? 25u : (a0) == 0x1003b308u ? 26u : (a0) == 0x1003b319u ? 27u : (a0) == 0x1003b33cu ? 28u : (a0) == 0x1003b34au ? 29u : (a0) == 0x1003b364u ? 30u : (a0) == 0x1003b36cu ? 31u : (a0) == 0x1003b381u ? 32u : (a0) == 0x1003b39eu ? 33u : (a0) == 0x1003b3a6u ? 34u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10010d20_v859 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct x_CXiTimerLow *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_1003b210_15 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
