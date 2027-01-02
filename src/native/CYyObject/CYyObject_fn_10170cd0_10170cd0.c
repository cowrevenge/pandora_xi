/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10170cd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CYyObject_fn_10170cd0_10170cd0.h"
#include "CYyObject_fn_1016fc90_1016fc90.h"
#include "YmFreeMem_prefixed_10028700.h"

void CYyObject_fn_10170cd0(uint32_t pnx_entry, struct o_10170cd0_1 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10003710_t3 *machine_ebp, uintptr_t machine_ebx, struct o_10170cd0_10 *machine_edi, struct o_10170cd0_11 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10170cd0_v274 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10170cd0_1 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1001ac50_8 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10170cd0_v274 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10170cd0_v274 *l_18;
    struct o_10170cd0_1 *l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1001ac50_8 *l_8;
    struct o_10170cd0_v274 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    struct o_10170cd0_v274 *t1;
    uintptr_t t10;
    uintptr_t t11;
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
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uintptr_t t26;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            self = ((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170cee;
        case 2:
            self = ((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170cf6;
        case 3:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170cfb;
        case 4:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d05;
        case 5:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d09;
        case 6:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d17;
        case 7:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d1f;
        case 8:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d35;
        case 9:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d40;
        case 10:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d53;
        case 11:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d56;
        case 12:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d5d;
        case 13:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d63;
        case 14:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d69;
        case 15:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d73;
        case 16:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d79;
        case 17:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d80;
        case 18:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d86;
        case 19:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d90;
        case 20:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d96;
        case 21:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170d9e;
        case 22:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170da4;
        case 23:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170daa;
        case 24:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170db0;
        case 25:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170dba;
        case 26:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170dc0;
        case 27:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170dc4;
        case 28:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170dde;
        case 29:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170de6;
        case 30:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170df9;
        case 31:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170e10;
        case 32:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170e17;
        case 33:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170e27;
        case 34:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170e34;
        case 35:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170e44;
        case 36:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170e4d;
        case 37:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            self = ((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170e59;
        case 38:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            self = ((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170e5e;
        case 39:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            self = ((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170e60;
        case 40:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            self = ((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170e65;
        case 41:
            eax = (uintptr_t)((struct o_10170cd0_13 *)(*out_eax));
            self = ((struct o_10170cd0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10170e68;
        default:
            break;
    }
    t1 = self->f_4;
    if (self->f_4 != 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = (uintptr_t)t1;
        loc_18 = (uintptr_t)t1;
        loc_8 = 0u;
        goto L_10170d09;
    }
    edx = in_edx;
L_10170cee:;
E_10170cee:;
    if (arg1 == 0u)
    {
    E_10170cf6:;
        {
            pnx_callee_eax = (*out_eax);
            (CYyObject_fn_1016fc90((struct o_1016fc90_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
    }
E_10170cfb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10170d05:;
E_10170d05:;
    edi = (uintptr_t)((struct o_10170cd0_v274 *)loc_18);
L_10170d09:;
E_10170d09:;
    if (arg1 == 0u)
    {
        esi = ((struct o_10060ac0_8 *)edi)->a_0[0].f_0_4;
        loc_4 = ((struct o_10060ac0_8 *)edi)->a_0[0].f_0_4;
        goto L_10170d1f;
    }
    esi = ((struct o_10060ac0_8 *)edi)->a_0[0].f_0_4;
    loc_4 = ((struct o_10060ac0_8 *)edi)->a_0[0].f_0_4;
E_10170d17:;
    if (arg1 != edi)
    {
        goto L_10170e34;
    }
L_10170d1f:;
E_10170d1f:;
    if (((int32_t)((struct o_10170cd0_v293 *)edi)->a_0[0].f_44) <= 0)
    {
        goto L_10170e10;
    }
    ebp = (uintptr_t)(*(struct o_10003710_t3 **)((unsigned char *)((struct o_10170cd0_v293 *)edi) + XI_BY(0x60, 0xc0)));
    loc_c = 0u;
L_10170d35:;
E_10170d35:;
    if (((struct o_1000d400_0 *)ebp)->f_4 != 0u)
    {
        eax = ((struct o_1000d400_0 *)ebp)->f_4;
    E_10170d40:;
        if (((int32_t)(*((uint32_t *)ebp))) <= 0)
        {
            ecx = *((uint32_t *)ebp);
        }
        else
        {
            ecx = *((uint32_t *)ebp);
        E_10170d53:;
            esi = (uint32_t)eax + 0x28u;
            loc_10 = 0u;
        L_10170d56:;
        E_10170d56:;
            if (((uint32_t *)esi)[-8] != 0u)
            {
            E_10170d5d:;
                if (((struct o_10170cd0_v302 *)esi)->f_0 != 0)
                {
                    eax = (uintptr_t)((struct o_10170cd0_v302 *)esi)->f_0;
                E_10170d63:;
                    *out_edx = edx;
                    t2 = ((struct o_10060ac0_8 *)eax)->a_0[0].f_0_4;
                    XI_CALL_AT(-40, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t2 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10060ac0_8 *)eax));
                    t3 = ((void *)(*out_ecx));
                    t4 = (*out_edx);
                    ecx = (uintptr_t)t3;
                    edx = t4;
                }
            E_10170d69:;
                if (((struct o_10170cd0_v312 *)esi)->f_90 != 0)
                {
                    eax = (uintptr_t)((struct o_10170cd0_v312 *)esi)->f_90;
                E_10170d73:;
                    *out_edx = ((struct o_10060ac0_8 *)eax)->a_0[0].f_0_4;
                    t5 = ((struct o_10060ac0_8 *)eax)->a_0[0].f_0_4;
                    XI_CALL_AT(-40, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t5 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10060ac0_8 *)eax));
                    t6 = (uintptr_t)((void *)(*out_ecx));
                    t7 = (*out_edx);
                    ecx = t6;
                    edx = t7;
                }
            E_10170d79:;
                if ((*(struct o_10060ac0_8 **)((unsigned char *)((struct o_10170cd0_v323 *)esi) + XI_BY(0x4, 0x8))) != 0)
                {
                    eax = (uintptr_t)(*(struct o_10060ac0_8 **)((unsigned char *)((struct o_10170cd0_v323 *)esi) + XI_BY(0x4, 0x8)));
                E_10170d80:;
                    *out_edx = edx;
                    t8 = ((struct o_10060ac0_8 *)eax)->a_0[0].f_0_4;
                    XI_CALL_AT(-40, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t8 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10060ac0_8 *)eax));
                    t9 = (uintptr_t)((void *)(*out_ecx));
                    t10 = (*out_edx);
                    ecx = t9;
                    edx = t10;
                }
            E_10170d86:;
                if (((struct o_10170cd0_v334 *)esi)->f_88 != 0)
                {
                    eax = (uintptr_t)((struct o_10170cd0_v334 *)esi)->f_88;
                E_10170d90:;
                    *out_edx = ((struct o_10060ac0_8 *)eax)->a_0[0].f_0_4;
                    t11 = ((struct o_10060ac0_8 *)eax)->a_0[0].f_0_4;
                    XI_CALL_AT(-40, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t11 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10060ac0_8 *)eax));
                    t12 = (uintptr_t)((void *)(*out_ecx));
                    t13 = (*out_edx);
                    ecx = t12;
                    edx = t13;
                }
            E_10170d96:;
                ebx = 0x20u;
                edi = (uint32_t)esi + 8u;
            L_10170d9e:;
            E_10170d9e:;
                if (((struct o_10170cd0_v302 *)edi)->f_0 != 0)
                {
                    eax = (uintptr_t)((struct o_10170cd0_v302 *)edi)->f_0;
                E_10170da4:;
                    *out_edx = edx;
                    t14 = ((struct o_10060ac0_8 *)eax)->a_0[0].f_0_4;
                    XI_CALL_AT(-40, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t14 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10060ac0_8 *)eax));
                    t15 = (uintptr_t)((void *)(*out_ecx));
                    t16 = (*out_edx);
                    ecx = t15;
                    edx = t16;
                }
            E_10170daa:;
                if (ebx != 1u)
                {
                    ebx = (uint32_t)ebx - 1u;
                    edi = (uint32_t)edi + 4u;
                    goto L_10170d9e;
                }
            E_10170db0:;
                if (((struct o_10170cd0_v360 *)esi)->f_8c != 0)
                {
                    eax = (uintptr_t)((struct o_10170cd0_v360 *)esi)->f_8c;
                E_10170dba:;
                    *out_edx = ((struct o_10060ac0_8 *)eax)->a_0[0].f_0_4;
                    t17 = ((struct o_10060ac0_8 *)eax)->a_0[0].f_0_4;
                    XI_CALL_AT(-40, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t17 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10060ac0_8 *)eax));
                    t18 = (*out_edx);
                    edx = t18;
                }
            E_10170dc0:;
                edi = (uintptr_t)((struct o_10170cd0_v369 *)loc_18);
            }
        E_10170dc4:;
            if (((int32_t)(loc_10 + 1u)) < ((int32_t)(*((uint32_t *)ebp))))
            {
                ecx = *((uint32_t *)ebp);
                esi = (uint32_t)esi + 0xc0u;
                loc_10 = loc_10 + 1u;
                goto L_10170d56;
            }
            ecx = *((uint32_t *)ebp);
        E_10170dde:;
            esi = (uintptr_t)((struct o_10170cd0_v274 *)loc_4);
        }
    E_10170de6:;
        t19 = ((struct o_1000d400_0 *)ebp)->f_4;
        *out_edx = edx;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), t19);
        t20 = (*out_edx);
        ((struct o_1000d400_0 *)ebp)->f_4 = 0u;
        edx = t20;
    }
E_10170df9:;
    if (((int32_t)(loc_c + 1u)) < ((int32_t)((struct o_10170cd0_v386 *)edi)->a_0[0].f_44))
    {
        ebp = (uint32_t)ebp + 0x24u;
        loc_c = loc_c + 1u;
        goto L_10170d35;
    }
    ecx = ((struct o_10170cd0_v386 *)edi)->a_0[0].f_44;
L_10170e10:;
E_10170e10:;
    if (((struct o_10170cd0_v390 *)edi)->a_0[0].f_60_4 == 0)
    {
        eax = ((struct o_10170cd0_v390 *)edi)->a_0[0].f_60_4;
    }
    else
    {
        eax = ((struct o_10170cd0_v390 *)edi)->a_0[0].f_60_4;
    E_10170e17:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t21 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t22 = ((void *)(*out_ecx));
        t23 = (*out_edx);
        ((struct o_10170cd0_v390 *)edi)->a_0[0].f_60_4 = 0u;
        eax = t21;
        ecx = (uintptr_t)t22;
        edx = t23;
    }
E_10170e27:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), edi);
    t24 = ((void *)(*out_ecx));
    t25 = (*out_edx);
    if (arg1 != 0u)
    {
        goto L_10170e4d;
    }
    ecx = (uintptr_t)t24;
    edx = t25;
L_10170e34:;
E_10170e34:;
    if (((struct o_10170cd0_v274 *)esi) != 0)
    {
        loc_18 = (uintptr_t)((struct o_10170cd0_v274 *)esi);
        loc_8 = (uintptr_t)((struct o_1001ac50_8 *)edi);
        goto L_10170d05;
    }
E_10170e44:;
    goto L_10170cee;
L_10170e4d:;
E_10170e4d:;
    if (((struct o_1001ac50_8 *)loc_8) != 0)
    {
        eax = (uintptr_t)((struct o_1001ac50_8 *)loc_8);
    E_10170e5e:;
        ((struct o_1001ad00_14 *)eax)->a_0[0].f_0_4 = esi;
    }
    else
    {
        eax = (uintptr_t)((struct o_1001ac50_8 *)loc_8);
    E_10170e59:;
        self->f_4 = ((struct o_10170cd0_v274 *)esi);
    }
E_10170e60:;
    if (self->f_8 == arg1)
    {
    E_10170e65:;
        self->f_8 = eax;
    }
E_10170e68:;
    t26 = (uint32_t)self->f_c - 1u;
    self->f_c = t26;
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
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_fn_10170cd0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CYyObject_fn_10170cd0(((a0) == 0x10170ceeu ? 1u : (a0) == 0x10170cf6u ? 2u : (a0) == 0x10170cfbu ? 3u : (a0) == 0x10170d05u ? 4u : (a0) == 0x10170d09u ? 5u : (a0) == 0x10170d17u ? 6u : (a0) == 0x10170d1fu ? 7u : (a0) == 0x10170d35u ? 8u : (a0) == 0x10170d40u ? 9u : (a0) == 0x10170d53u ? 10u : (a0) == 0x10170d56u ? 11u : (a0) == 0x10170d5du ? 12u : (a0) == 0x10170d63u ? 13u : (a0) == 0x10170d69u ? 14u : (a0) == 0x10170d73u ? 15u : (a0) == 0x10170d79u ? 16u : (a0) == 0x10170d80u ? 17u : (a0) == 0x10170d86u ? 18u : (a0) == 0x10170d90u ? 19u : (a0) == 0x10170d96u ? 20u : (a0) == 0x10170d9eu ? 21u : (a0) == 0x10170da4u ? 22u : (a0) == 0x10170daau ? 23u : (a0) == 0x10170db0u ? 24u : (a0) == 0x10170dbau ? 25u : (a0) == 0x10170dc0u ? 26u : (a0) == 0x10170dc4u ? 27u : (a0) == 0x10170ddeu ? 28u : (a0) == 0x10170de6u ? 29u : (a0) == 0x10170df9u ? 30u : (a0) == 0x10170e10u ? 31u : (a0) == 0x10170e17u ? 32u : (a0) == 0x10170e27u ? 33u : (a0) == 0x10170e34u ? 34u : (a0) == 0x10170e44u ? 35u : (a0) == 0x10170e4du ? 36u : (a0) == 0x10170e59u ? 37u : (a0) == 0x10170e5eu ? 38u : (a0) == 0x10170e60u ? 39u : (a0) == 0x10170e65u ? 40u : (a0) == 0x10170e68u ? 41u : 0u), (struct o_10170cd0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10003710_t3 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10170cd0_10 *)(uintptr_t)(a10), (struct o_10170cd0_11 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
