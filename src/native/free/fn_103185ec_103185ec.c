/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103185ec */
#define XI_TYPED
#include "fn_103185ec_103185ec.h"
#include "free_exit_103158ff_103158ff.h"
#include "free_getptd_1031a04d_1031a04d.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"
#include "signal_find_exception_action_1031876e.h"

uintptr_t fn_103185ec(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10002760_0 *machine_edi, struct o_103185ec_2 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_20;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    struct o_102bcc5f_v621 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_103185ec_v330 *t5;
    struct o_103185ec_v330 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318600;
        case 2:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318604;
        case 3:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318609;
        case 4:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031860e;
        case 5:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318613;
        case 6:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318618;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031861b;
        case 8:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318623;
        case 9:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318630;
        case 10:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031863d;
        case 11:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031864a;
        case 12:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031864f;
        case 13:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031865c;
        case 14:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318667;
        case 15:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318672;
        case 16:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318680;
        case 17:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318684;
        case 18:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318689;
        case 19:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318693;
        case 20:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318699;
        case 21:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031869f;
        case 22:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_8 = l_8.f_0;
            goto E_103186a5;
        case 23:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_8 = l_8.f_0;
            goto E_103186aa;
        case 24:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = l_8.f_0;
            goto E_103186b1;
        case 25:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_8 = l_8.f_0;
            goto E_103186b2;
        case 26:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103186b9;
        case 27:
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103186c1;
        case 28:
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103186c6;
        case 29:
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103186cb;
        case 30:
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103186d9;
        case 31:
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103186e6;
        case 32:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103186eb;
        case 33:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103186fc;
        case 34:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318702;
        case 35:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318720;
        case 36:
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318722;
        case 37:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318724;
        case 38:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031872a;
        case 39:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318731;
        case 40:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318732;
        case 41:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318738;
        case 42:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031873f;
        case 43:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318743;
        case 44:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318748;
        case 45:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031874f;
        case 46:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318755;
        case 47:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318761;
        case 48:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318767;
        case 49:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10318769;
        default:
            break;
    }
    t1 = l_8.f_0;
    if (arg1 == 2u)
    {
        goto L_10318667;
    }
E_10318600:;
    if (arg1 == 4u)
    {
        eax = arg1 - 4u;
        goto L_1031864a;
    }
E_10318604:;
    if (arg1 - 4u == 4u)
    {
        eax = arg1 - 8u;
        goto L_1031864a;
    }
E_10318609:;
    if (arg1 - 8u == 3u)
    {
        eax = arg1 - 0xbu;
        goto L_1031864a;
    }
E_1031860e:;
    if (arg1 - 0xbu == 4u)
    {
        goto L_1031863d;
    }
E_10318613:;
    if (arg1 - 0xfu == 6u)
    {
        goto L_10318630;
    }
E_10318618:;
    if (arg1 == 0x16u)
    {
        goto L_10318623;
    }
E_1031861b:;
    eax = 0xffffffffu;
L_10318769:;
E_10318769:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10318623:;
E_10318623:;
    eax = arg1 - 0x16u;
    ebx = g_109b2734;
    edi = (uintptr_t)(&g_109b2734);
L_10318672:;
E_10318672:;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (uint32_t)(XI_AT(-36) free_lock_1031d016(0u, (void *)self, 1u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10318680:;
    ecx = 1u;
    esi = arg1;
    loc_8 = 1u;
L_10318684:;
E_10318684:;
    if (ebx != 1u)
    {
        goto L_1031869f;
    }
E_10318689:;
    if (loc_8 != 0u)
    {
    E_10318693:;
        {
            *out_edx = edx;
            free_unlock_1031d077(ebx, &pnx_callee_eax, out_edx);
        }
        loc_20 = ebx;
    E_10318699:;
    }
L_10318767:;
E_10318767:;
    eax = 0u;
    goto L_10318769;
L_10318630:;
E_10318630:;
    eax = arg1 - 0x15u;
    ebx = g_109b2730;
    edi = (uintptr_t)(&g_109b2730);
    goto L_10318672;
L_1031863d:;
E_1031863d:;
    eax = arg1 - 0xfu;
    ebx = g_109b2738;
    edi = (uintptr_t)(&g_109b2738);
    goto L_10318672;
L_1031864a:;
E_1031864a:;
    *out_eax = eax;
    t2 = ((struct o_102bcc5f_v621 *)(XI_AT(-32) free_getptd_1031a04d((void *)self, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), in_fs_base, &pnx_callee_eax, out_ecx, out_edx)));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
E_1031864f:;
    t5 = ((struct o_102bcc5f_v621 *)eax)->f_50;
    *out_eax = (uintptr_t)((struct o_102bcc5f_v621 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (signal_find_exception_action(arg1, (struct o_1031876e_1 *)t5, &pnx_callee_eax), ((struct o_103185ec_v330 *)pnx_callee_eax));
    }
    t7 = (*out_edx);
    edx = t7;
    esi = (uintptr_t)((struct o_102bcc5f_v621 *)eax);
    eax = (uintptr_t)t6;
    loc_20 = (uintptr_t)t5;
E_1031865c:;
    ecx = loc_20;
    ebx = ((struct o_103185ec_v339 *)eax)->a_0[0].f_8;
    edi = (uintptr_t)(&((struct o_103185ec_v339 *)eax)->a_0[0].f_8);
    loc_8 = 0u;
    goto L_10318684;
L_10318667:;
E_10318667:;
    eax = arg1 - 2u;
    ebx = g_109b272c;
    edi = (uintptr_t)(&g_109b272c);
    goto L_10318672;
L_1031869f:;
E_1031869f:;
    if (ebx != 0)
    {
        goto L_103186b9;
    }
E_103186a5:;
    if (loc_8 == 0u)
    {
        ecx = 0u;
    }
    else
    {
    E_103186aa:;
        *out_eax = eax;
        {
            *out_edx = edx;
            t10 = (uint32_t)free_unlock_1031d077(1u, &pnx_callee_eax, out_edx);
        }
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    E_103186b1:;
        ecx = 1u;
    }
E_103186b2:;
    (XI_AT(-36) free_exit_103158ff((void *)(*out_ecx), 3u, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_edx));
    XI_TRAP(0u, "switch");
    return 0;
L_103186b9:;
E_103186b9:;
    if (arg1 == 8u)
    {
        goto L_103186cb;
    }
E_103186c1:;
    if (arg1 == 0xbu)
    {
        goto L_103186cb;
    }
E_103186c6:;
    if (arg1 != 4u)
    {
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_103186e6;
    }
L_103186cb:;
E_103186cb:;
    t12 = ((struct o_103185ec_v361 *)esi)->f_54;
    ((struct o_103185ec_v361 *)esi)->f_54 = 0u;
    if (arg1 != 8u)
    {
        edx = t12;
        loc_c = t12;
        loc_10 = l_10.f_0;
        goto L_10318722;
    }
    loc_c = t12;
E_103186d9:;
    t13 = ((struct o_103185ec_v367 *)esi)->f_58;
    ((struct o_103185ec_v367 *)esi)->f_58 = 0x8cu;
    edx = t13;
    loc_10 = t13;
L_103186e6:;
E_103186e6:;
    if (arg1 != 8u)
    {
        goto L_10318722;
    }
E_103186eb:;
    if (((int32_t)g_103d2e80) >= ((int32_t)((uint32_t)g_103d2e80 + g_103d2e84)))
    {
        eax = (uint32_t)g_103d2e80 + g_103d2e84;
        ecx = g_103d2e80;
    }
    else
    {
        ecx = g_103d2e80;
    E_103186fc:;
        eax = (uint32_t)ecx * 0xcu;
    L_10318702:;
    E_10318702:;
        t14 = *(uint32_t *)(eax + ((struct o_103185ec_v374 *)esi)->f_50 + 8);
        *(uint32_t *)(eax + ((struct o_103185ec_v374 *)esi)->f_50 + 8) = 0u;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((uint32_t)g_103d2e80 + g_103d2e84)))
        {
            eax = (uint32_t)eax + 0xcu;
            ecx = (uint32_t)ecx + 1u;
            goto L_10318702;
        }
        eax = (uint32_t)eax + 0xcu;
        ecx = (uint32_t)ecx + 1u;
        edx = g_103d2e80;
    E_10318720:;
    }
L_10318724:;
E_10318724:;
    if (loc_8 != 0u)
    {
    E_1031872a:;
        *out_eax = eax;
        {
            *out_edx = edx;
            t15 = (uint32_t)free_unlock_1031d077(1u, &pnx_callee_eax, out_edx);
        }
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    E_10318731:;
        ecx = 1u;
    }
E_10318732:;
    if (arg1 != 8u)
    {
        goto L_10318743;
    }
E_10318738:;
    t17 = ((struct o_103185ec_v367 *)esi)->f_58;
    XI_CALL_AT(-28, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)t17);
    loc_20 = t17;
E_1031873f:;
L_10318755:;
E_10318755:;
    ((struct o_103185ec_v361 *)esi)->f_54 = loc_c;
    if (arg1 == 8u)
    {
    E_10318761:;
        ((struct o_103185ec_v367 *)esi)->f_58 = loc_10;
    }
    goto L_10318767;
L_10318722:;
E_10318722:;
    *((uintptr_t *)edi) = 0u;
    eax = arg1;
    ecx = 0u;
    goto L_10318724;
L_10318743:;
E_10318743:;
    XI_CALL_AT(-28, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg1);
E_10318748:;
    if (arg1 == 0xbu)
    {
        goto L_10318755;
    }
E_1031874f:;
    if (arg1 != 4u)
    {
        goto L_10318767;
    }
    goto L_10318755;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103185ec(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) fn_103185ec(((a0) == 0x10318600u ? 1u : (a0) == 0x10318604u ? 2u : (a0) == 0x10318609u ? 3u : (a0) == 0x1031860eu ? 4u : (a0) == 0x10318613u ? 5u : (a0) == 0x10318618u ? 6u : (a0) == 0x1031861bu ? 7u : (a0) == 0x10318623u ? 8u : (a0) == 0x10318630u ? 9u : (a0) == 0x1031863du ? 10u : (a0) == 0x1031864au ? 11u : (a0) == 0x1031864fu ? 12u : (a0) == 0x1031865cu ? 13u : (a0) == 0x10318667u ? 14u : (a0) == 0x10318672u ? 15u : (a0) == 0x10318680u ? 16u : (a0) == 0x10318684u ? 17u : (a0) == 0x10318689u ? 18u : (a0) == 0x10318693u ? 19u : (a0) == 0x10318699u ? 20u : (a0) == 0x1031869fu ? 21u : (a0) == 0x103186a5u ? 22u : (a0) == 0x103186aau ? 23u : (a0) == 0x103186b1u ? 24u : (a0) == 0x103186b2u ? 25u : (a0) == 0x103186b9u ? 26u : (a0) == 0x103186c1u ? 27u : (a0) == 0x103186c6u ? 28u : (a0) == 0x103186cbu ? 29u : (a0) == 0x103186d9u ? 30u : (a0) == 0x103186e6u ? 31u : (a0) == 0x103186ebu ? 32u : (a0) == 0x103186fcu ? 33u : (a0) == 0x10318702u ? 34u : (a0) == 0x10318720u ? 35u : (a0) == 0x10318722u ? 36u : (a0) == 0x10318724u ? 37u : (a0) == 0x1031872au ? 38u : (a0) == 0x10318731u ? 39u : (a0) == 0x10318732u ? 40u : (a0) == 0x10318738u ? 41u : (a0) == 0x1031873fu ? 42u : (a0) == 0x10318743u ? 43u : (a0) == 0x10318748u ? 44u : (a0) == 0x1031874fu ? 45u : (a0) == 0x10318755u ? 46u : (a0) == 0x10318761u ? 47u : (a0) == 0x10318767u ? 48u : (a0) == 0x10318769u ? 49u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10002760_0 *)(uintptr_t)(a9), (struct o_103185ec_2 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19))))
