/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a96e0 */
#define XI_TYPED
#include "sqVtxPrint_102a96e0.h"
#include "sqVtx_GetFieldTypeName_102a9870.h"
#include "sq_debug_print_indent_1028a0d0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void sqVtxPrint(uint32_t pnx_entry, void *self, struct o_102a96e0_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t al_m10;
    uint32_t al_mc;
    double d31;
    uintptr_t eax = (*out_eax);
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a96f5;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9707;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9712;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9717;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a971c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9725;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9731;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9740;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9743;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a974c;
        case 11:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9753;
        case 12:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a975c;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9767;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9770;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9779;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9789;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a979c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a97a2;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a97ac;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a97bd;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a97c9;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a97d8;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a97e3;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9803;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a980d;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9817;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a982d;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9839;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9843;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a9849;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102a985e;
        default:
            break;
    }
E_102a96e0:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_102a96f5:;
    t3 = arg1->f_14;
    *out_ecx = ecx;
    *out_edx = edx;
    sq_debug_printf(-60, (uintptr_t)(&g_103be800), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be800));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_102a9707:;
    if (arg2 != 1u)
    {
        goto L_102a9753;
    }
E_102a9712:;
    eax = arg2;
    ebx = 0u;
    esi = (uintptr_t)(&arg1->p_18);
L_102a9717:;
E_102a9717:;
    t6 = *((uint32_t *)esi);
    if (t6 != 0u)
    {
    E_102a971c:;
        *out_eax = eax;
        *out_ecx = arg3 + 1u;
        t7 = ((XI_AT(-48) sq_debug_print_indent(0u, (void *)(*out_ecx), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t8 = (*out_ecx);
        eax = t7;
        ecx = t8;
    E_102a9725:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = *((uint32_t *)esi);
        t9 = *((uint32_t *)esi);
        t10 = sqVtx_GetFieldTypeName(0u, ebx);
        t11 = (*out_ecx);
        t12 = (uint32_t)(*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_102a9731:;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        t13 = sq_debug_printf(-60, (uintptr_t)(&g_103be7d0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be7d0));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    E_102a9740:;
    }
E_102a9743:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 12)
    {
        ebx = (uint32_t)ebx + 1u;
        esi = (uint32_t)esi + 4u;
        goto L_102a9717;
    }
E_102a974c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102a9753:;
E_102a9753:;
    if (((int32_t)arg2) >= 2)
    {
    E_102a975c:;
        eax = arg2;
        esi = (uintptr_t)(&arg1->p_18);
        al_m10 = 0u;
    L_102a9767:;
    E_102a9767:;
        t15 = *((uint32_t *)esi);
        if (t15 != 0u)
        {
        E_102a9770:;
            *out_edx = edx;
            ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
            t16 = (*out_edx);
            edx = t16;
        E_102a9779:;
            *out_eax = *((uint32_t *)esi);
            *out_ecx = al_m10;
            t17 = *((uint32_t *)esi);
            t18 = sqVtx_GetFieldTypeName(0u, al_m10);
            t19 = (*out_ecx);
            eax = t18;
            ecx = t19;
        E_102a9789:;
            *out_ebx = 0u;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = al_m10;
            t20 = sq_debug_printf(-60, (uintptr_t)(&g_103be7d0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be7d0));
            t21 = ((void *)(*out_ecx));
            t22 = (*out_edx);
            eax = t20;
            ecx = (uintptr_t)t21;
            edx = t22;
        E_102a979c:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t23 = ((XI_AT(-64) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t24 = (*out_ecx);
            t25 = (*out_edx);
            eax = t23;
            ecx = t24;
            edx = t25;
        E_102a97a2:;
            *out_ebx = 0u;
            *out_edx = edx;
            sq_debug_printf(-68, (uintptr_t)(&g_103ba878), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba878));
            t26 = (*out_edx);
            edx = t26;
        E_102a97ac:;
            if (((int32_t)arg1->f_14) <= 0)
            {
                ecx = arg1->f_14;
                ebx = 0u;
                goto L_102a982d;
            }
            ebx = 0u;
            al_mc = 0u;
        L_102a97bd:;
        E_102a97bd:;
            *out_eax = arg3 + 2u;
            *out_ecx = arg3;
            t27 = ((XI_AT(-48) sq_debug_print_indent(0u, (void *)(*out_ecx), arg3 + 2u, eax, edx, (uintptr_t)((struct o_102a96e0_v301 *)esi), (uintptr_t)((struct o_102a96e0_v301 *)esi), out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t28 = (*out_ecx);
            eax = t27;
            ecx = t28;
        E_102a97c9:;
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = al_mc;
            sq_debug_printf(-56, (uintptr_t)(&g_103be7c8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be7c8));
            t29 = (*out_ecx);
            t30 = (*out_edx);
            ecx = t29;
            edx = t30;
        E_102a97d8:;
            if (((int32_t)((struct o_102a96e0_v301 *)esi)->f_0) <= 0)
            {
                eax = ((struct o_102a96e0_v301 *)esi)->f_0;
                goto L_102a980d;
            }
            edi = 0u;
        L_102a97e3:;
        E_102a97e3:;
            d31 = (double)((struct o_102a96e0_v301 *)esi)->f_3c[(int32_t)((uint32_t)ebx)];
            *out_ebx = (uint32_t)ebx + 1u;
            *out_ecx = cow_dhi(d31);
            *out_edx = cow_dlo(d31);
            sq_debug_printf(-56, (uintptr_t)(&g_103bb5c8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb5c8));
            t32 = (*out_ecx);
            t33 = (*out_edx);
            ecx = t32;
            edx = t33;
            ebx = (uint32_t)ebx + 1u;
        E_102a9803:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_102a96e0_v301 *)esi)->f_0))
            {
                edi = (uint32_t)edi + 1u;
                goto L_102a97e3;
            }
            eax = ((struct o_102a96e0_v301 *)esi)->f_0;
        L_102a980d:;
        E_102a980d:;
            *out_ebx = ebx;
            sq_debug_printf(-48, (uintptr_t)(&g_10350e4c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_10350e4c));
        E_102a9817:;
            if (((int32_t)(al_mc + 1u)) < ((int32_t)arg1->f_14))
            {
                edx = arg1->f_14;
                al_mc = al_mc + 1u;
                goto L_102a97bd;
            }
            ecx = (uintptr_t)arg1;
        L_102a982d:;
        E_102a982d:;
            *out_eax = arg3 + 1u;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = arg3;
            t34 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t35 = (*out_ecx);
            t36 = (*out_edx);
            eax = t34;
            ecx = t35;
            edx = t36;
        E_102a9839:;
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
            sq_debug_printf(-52, (uintptr_t)(&g_103b3238), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3238));
            t37 = (*out_ecx);
            t38 = (*out_edx);
            ecx = t37;
            edx = t38;
        E_102a9843:;
        }
    E_102a9849:;
        if (((int32_t)((uint32_t)al_m10 + 1u)) < 12)
        {
            eax = (uint32_t)al_m10 + 1u;
            esi = (uint32_t)esi + 4u;
            al_m10 = (uint32_t)al_m10 + 1u;
            goto L_102a9767;
        }
    }
E_102a985e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sq_debug_printf
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtxPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) sqVtxPrint(((a0) == 0x102a96f5u ? 1u : (a0) == 0x102a9707u ? 2u : (a0) == 0x102a9712u ? 3u : (a0) == 0x102a9717u ? 4u : (a0) == 0x102a971cu ? 5u : (a0) == 0x102a9725u ? 6u : (a0) == 0x102a9731u ? 7u : (a0) == 0x102a9740u ? 8u : (a0) == 0x102a9743u ? 9u : (a0) == 0x102a974cu ? 10u : (a0) == 0x102a9753u ? 11u : (a0) == 0x102a975cu ? 12u : (a0) == 0x102a9767u ? 13u : (a0) == 0x102a9770u ? 14u : (a0) == 0x102a9779u ? 15u : (a0) == 0x102a9789u ? 16u : (a0) == 0x102a979cu ? 17u : (a0) == 0x102a97a2u ? 18u : (a0) == 0x102a97acu ? 19u : (a0) == 0x102a97bdu ? 20u : (a0) == 0x102a97c9u ? 21u : (a0) == 0x102a97d8u ? 22u : (a0) == 0x102a97e3u ? 23u : (a0) == 0x102a9803u ? 24u : (a0) == 0x102a980du ? 25u : (a0) == 0x102a9817u ? 26u : (a0) == 0x102a982du ? 27u : (a0) == 0x102a9839u ? 28u : (a0) == 0x102a9843u ? 29u : (a0) == 0x102a9849u ? 30u : (a0) == 0x102a985eu ? 31u : 0u), (void *)(uintptr_t)(a1), (struct o_102a96e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
