/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047ce0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoGeneratorClone_FixupClonedPointers_10047ce0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#include "CMoGeneratorClone_FixupClonedPointers_get_global_helper_10074290.h"
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmGenerater_fn_10049570_10049570.h"

void CMoGeneratorClone_FixupClonedPointers(uint32_t pnx_entry, struct o_10047ce0_1 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uint32_t machine_ebx, struct o_10047ce0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10047ce0_v394 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047d7a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047d85;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047d97;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047daa;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047dbb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047dc9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047dd7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047de0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047de4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047de6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047def;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047dfa;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e01;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e05;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e07;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e0b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e0d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e28;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e32;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e3b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e42;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e4e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e5b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e64;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e6b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e72;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e79;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e84;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e8c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e94;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047e9c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047ea4;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047eac;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047eb2;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047eb9;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047ec2;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047ec9;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047ed0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047ed7;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047ede;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047ee8;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047eef;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047ef6;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047efd;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f04;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f09;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f0b;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f13;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f19;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f2f;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f34;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f39;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f3e;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f42;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f5b;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f68;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10047f6e;
        default:
            break;
    }
    t1 = (uintptr_t)(((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)self->f_e0)) * XI_BY(1, 5)));
    t2 = self->f_e4;
    t3 = self->f_ec;
    t4 = self->f_e8;
    self->f_e0 = t1;
    t5 = (uintptr_t)(((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)t2)) * XI_BY(1, 5)));
    self->f_e4 = t5;
    t6 = (uintptr_t)(((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)t4)) * XI_BY(1, 5)));
    self->f_e8 = t6;
    self->f_dc_2 = (uint16_t)0u;
    self->f_b0 = 0u;
    t7 = (uintptr_t)(((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)t3)) * XI_BY(1, 5)));
    self->f_ec = t7;
    *out_edx = (uintptr_t)(&self->a_38[10]);
    t8 = (uint32_t)(XI_AT(-20) YmAttachments_YmAttachments_OnDeleteCaster((struct o_1003b750_0 *)(&self->a_2c[1]), 0u, (*out_edx), out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    (XI_AT(-20) YmAttachments_YmAttachments_OnDeleteTarget((struct o_1003b780_0 *)(&self->a_2c[1]), 0u, (*out_edx), out_edx));
    t10 = (*out_edx);
    self->f_78 = 0x3f800000u;
    self->f_7c = 0x3f800000u;
    self->f_80 = 0x3f800000u;
    self->f_84 = 0x3f800000u;
    self->f_88 = 0x3f800000u;
    self->f_8c = 0x3f800000u;
    if (self->f_20_1 != 0x7eu)
    {
        edx = t10;
        goto L_10047dbb;
    }
    edx = t10;
E_10047d7a:;
    *out_eax = 0x3f800000u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (uintptr_t)(XI_AT(-16) YmGenerater_fn_10049570(0u, (struct o_10049570_1 *)self, (*out_ebp), reg_edi, (*out_edx), (*out_esi), (*out_ebp), reg_edi, (struct o_10049570_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    if (t11 == 0)
    {
        eax = t11;
        edx = t12;
        goto L_10047d97;
    }
    eax = t11;
    edx = t12;
E_10047d85:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((struct o_10047ce0_v394 *)(XI_AT(-16) YmGenerater_fn_10049570(0u, (struct o_10049570_1 *)self, (*out_ebp), reg_edi, (*out_edx), (*out_esi), (*out_ebp), reg_edi, (struct o_10049570_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t14 = (*out_edx);
    if ((t13->f_24 & 0x7fu) == 0x3du)
    {
        edx = t14;
        goto L_10047dbb;
    }
    eax = (uintptr_t)t13;
    edx = t14;
L_10047d97:;
E_10047d97:;
    self->f_de_1 = (uint8_t)(((self->f_21_1 - 0x30u) & 0xfbu) | 0x80u);
    if (0u)
    {
    E_10047daa:;
        t15 = ((uint32_t)self->f_d8 & 0xffff00ffu) | ((((uint32_t)self->f_d8 >> 8u) & 0xefu) << 8u);
        self->f_d8 = t15;
    }
L_10047dc9:;
E_10047dc9:;
    eax = (uintptr_t)self;
    ebx = (((uint32_t)self->f_d8 >> 0xcu) & 0xffffff00u) | (((uint32_t)self->f_d8 >> 0xcu) & 1u);
L_10047dd7:;
E_10047dd7:;
    if (((struct o_10005a40_v7194 *)eax)->f_28 == 0u)
    {
        ecx = (uintptr_t)((struct o_10005a40_v7194 *)eax);
    E_10047de4:;
        eax = 0u;
    }
    else
    {
        ecx = (uintptr_t)((struct o_10005a40_v7194 *)eax);
        eax = ((struct o_10005a40_v7194 *)eax)->f_28;
    E_10047de0:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10047de6:;
    if (((struct o_10005a40_v6463 *)eax)->f_20 == 0x74616577u)
    {
        goto L_10047e0d;
    }
E_10047def:;
    if ((((struct o_10047ce0_v394 *)eax)->f_24 >> 0x1fu) != 0u)
    {
        edx = ((struct o_10047ce0_v394 *)eax)->f_24 >> 0x1fu;
        goto L_10047e0d;
    }
    edx = ((struct o_10047ce0_v394 *)eax)->f_24 >> 0x1fu;
E_10047dfa:;
    if (((struct o_10005a40_v7194 *)eax)->f_28 == 0u)
    {
    E_10047e05:;
        ecx = 0u;
    }
    else
    {
        ecx = ((struct o_10005a40_v7194 *)eax)->f_28;
    E_10047e01:;
        ecx = ((struct o_100013c0_t3 *)ecx)->f_0;
    }
E_10047e07:;
    if (ecx != eax)
    {
        goto L_10047dd7;
    }
E_10047e0b:;
L_10047e42:;
E_10047e42:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (CMoGeneratorClone_FixupClonedPointers_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    t18 = (*out_edx);
    if (t17 != 0xde35u)
    {
        eax = t17;
        edx = t18;
        goto L_10047e5b;
    }
    eax = t17;
    edx = t18;
E_10047e4e:;
    eax = (((uint32_t)eax & 0xffffff00u) | self->f_df_1) | 1u;
L_10047f13:;
E_10047f13:;
    self->f_df_1 = (uint8_t)((uint8_t)eax);
L_10047f19:;
E_10047f19:;
    if ((((uint32_t)self->f_34_4 & 0xfu) + ((self->f_36_1 & 1u) * 0x10u)) == 0x14u)
    {
        eax = ((uint32_t)self->f_34_4 & 0xfu) + ((self->f_36_1 & 1u) * 0x10u);
        goto L_10047f3e;
    }
    eax = ((uint32_t)self->f_34_4 & 0xfu) + ((self->f_36_1 & 1u) * 0x10u);
E_10047f2f:;
    if (((int32_t)eax) < 1)
    {
        goto L_10047f39;
    }
E_10047f34:;
    if (((int32_t)eax) < 14)
    {
        goto L_10047f5b;
    }
L_10047f39:;
E_10047f39:;
    if (((int32_t)eax) > 15)
    {
        goto L_10047f5b;
    }
L_10047f3e:;
E_10047f3e:;
    if (((uint8_t)ebx) != 0u)
    {
    E_10047f42:;
        *out_eax = eax;
        *out_edx = edx;
        t19 = (XI_AT(-20) CMoAttachments_SetCaster((uintptr_t)(&self->a_2c[1]), 0, (*out_edx), &pnx_callee_eax, out_edx));
        t20 = (*out_edx);
        *out_edx = t20;
        t21 = (XI_AT(-20) CMoAttachments_SetTarget((uintptr_t)(&self->a_2c[1]), 0, (*out_edx), &pnx_callee_eax, out_edx));
        t22 = (*out_edx);
        *out_ebp = (uintptr_t)(&self->a_2c[1]);
        *out_edx = t22;
        t23 = ((XI_AT(-16) YmGenerater_create_elem_task(0u, (struct o_100531d0_1 *)self, in_df, (*out_eax), (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, reg_edi, (struct o_100531d0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
L_10047f5b:;
E_10047f5b:;
    *out_eax = eax;
    *out_edx = edx;
    t25 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)self, 0x7bu, (*out_edx), out_edx);
    t26 = (*out_edx);
    if (t25 != 0)
    {
        eax = t25;
        edx = t26;
    }
    else
    {
        eax = t25;
        edx = t26;
    E_10047f68:;
        self->f_98 = eax;
    }
E_10047f6e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10047dbb:;
E_10047dbb:;
    self->f_de_1 = (uint8_t)0u;
    self->f_df_1 = (uint8_t)0u;
    goto L_10047dc9;
L_10047e0d:;
E_10047e0d:;
    t16 = self->f_de_1;
    self->f_de_1 = (uint8_t)((uint8_t)(t16 | 0x83u));
    if (((struct o_10047ce0_v479 *)ecx)->f_20 != 0x77797264u)
    {
        eax = ((struct o_10047ce0_v479 *)ecx)->f_20;
        edx = (((uint32_t)edx & 0xffffff00u) | t16) | 0x83u;
        ebx = ebx & 0xffffff00u;
    }
    else
    {
        eax = ((struct o_10047ce0_v479 *)ecx)->f_20;
        edx = (((uint32_t)edx & 0xffffff00u) | t16) | 0x83u;
        ebx = ebx & 0xffffff00u;
    E_10047e28:;
        self->f_de_1 = (uint8_t)((uint8_t)((uint32_t)edx | 0x40u));
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)edx | 0x40u));
    }
E_10047e32:;
    if (((struct o_10005a40_v6463 *)ecx)->f_20 == 0x74737564u)
    {
    E_10047e3b:;
        self->f_de_1 = (uint8_t)(self->f_de_1 | 0x20u);
    }
    goto L_10047e42;
L_10047e5b:;
E_10047e5b:;
    if (eax == 0x147b7u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | 2u;
        goto L_10047e79;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | 2u;
E_10047e64:;
    if (eax == 0x147b8u)
    {
        goto L_10047e79;
    }
E_10047e6b:;
    if (eax == 0x147bfu)
    {
        goto L_10047e79;
    }
E_10047e72:;
    if (eax != 0x147c0u)
    {
        goto L_10047eb2;
    }
L_10047e79:;
E_10047e79:;
    if (self->f_20_4 == 0x31316230u)
    {
        goto L_10047eac;
    }
    ecx = self->f_20_4;
E_10047e84:;
    if (ecx == 0x32316230u)
    {
        goto L_10047eac;
    }
E_10047e8c:;
    if (ecx == 0x31326230u)
    {
        goto L_10047eac;
    }
E_10047e94:;
    if (ecx == 0x32326230u)
    {
        goto L_10047eac;
    }
E_10047e9c:;
    if (ecx == 0x31336230u)
    {
        goto L_10047eac;
    }
E_10047ea4:;
    if (ecx != 0x32336230u)
    {
        goto L_10047eb2;
    }
L_10047eac:;
E_10047eac:;
    self->f_df_1 = (uint8_t)((uint8_t)(self->f_df_1 | (uint32_t)edx));
L_10047eb2:;
E_10047eb2:;
    if (eax != 0x147b9u)
    {
        goto L_10047ec2;
    }
E_10047eb9:;
    zf = self->f_20_4 == 0x31346270u;
L_10047f09:;
E_10047f09:;
    if (!zf)
    {
        goto L_10047f19;
    }
L_10047f0b:;
E_10047f0b:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(self->f_df_1 | (uint32_t)edx));
    goto L_10047f13;
L_10047ec2:;
E_10047ec2:;
    if (eax == 0x147c1u)
    {
        goto L_10047ede;
    }
E_10047ec9:;
    if (eax == 0x147c2u)
    {
        goto L_10047ede;
    }
E_10047ed0:;
    if (eax == 0x147c3u)
    {
        goto L_10047ede;
    }
E_10047ed7:;
    if (eax != 0x147c4u)
    {
        goto L_10047f19;
    }
L_10047ede:;
E_10047ede:;
    if (self->f_20_4 == 0x30316230u)
    {
        eax = self->f_20_4;
        goto L_10047f0b;
    }
    eax = self->f_20_4;
E_10047ee8:;
    if (eax == 0x31316230u)
    {
        goto L_10047f0b;
    }
E_10047eef:;
    if (eax == 0x32316230u)
    {
        goto L_10047f0b;
    }
E_10047ef6:;
    if (eax == 0x30326230u)
    {
        goto L_10047f0b;
    }
E_10047efd:;
    if (eax == 0x31326230u)
    {
        goto L_10047f0b;
    }
E_10047f04:;
    zf = eax == 0x32326230u;
    goto L_10047f09;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorClone_FixupClonedPointers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) CMoGeneratorClone_FixupClonedPointers(((a0) == 0x10047d7au ? 1u : (a0) == 0x10047d85u ? 2u : (a0) == 0x10047d97u ? 3u : (a0) == 0x10047daau ? 4u : (a0) == 0x10047dbbu ? 5u : (a0) == 0x10047dc9u ? 6u : (a0) == 0x10047dd7u ? 7u : (a0) == 0x10047de0u ? 8u : (a0) == 0x10047de4u ? 9u : (a0) == 0x10047de6u ? 10u : (a0) == 0x10047defu ? 11u : (a0) == 0x10047dfau ? 12u : (a0) == 0x10047e01u ? 13u : (a0) == 0x10047e05u ? 14u : (a0) == 0x10047e07u ? 15u : (a0) == 0x10047e0bu ? 16u : (a0) == 0x10047e0du ? 17u : (a0) == 0x10047e28u ? 18u : (a0) == 0x10047e32u ? 19u : (a0) == 0x10047e3bu ? 20u : (a0) == 0x10047e42u ? 21u : (a0) == 0x10047e4eu ? 22u : (a0) == 0x10047e5bu ? 23u : (a0) == 0x10047e64u ? 24u : (a0) == 0x10047e6bu ? 25u : (a0) == 0x10047e72u ? 26u : (a0) == 0x10047e79u ? 27u : (a0) == 0x10047e84u ? 28u : (a0) == 0x10047e8cu ? 29u : (a0) == 0x10047e94u ? 30u : (a0) == 0x10047e9cu ? 31u : (a0) == 0x10047ea4u ? 32u : (a0) == 0x10047eacu ? 33u : (a0) == 0x10047eb2u ? 34u : (a0) == 0x10047eb9u ? 35u : (a0) == 0x10047ec2u ? 36u : (a0) == 0x10047ec9u ? 37u : (a0) == 0x10047ed0u ? 38u : (a0) == 0x10047ed7u ? 39u : (a0) == 0x10047edeu ? 40u : (a0) == 0x10047ee8u ? 41u : (a0) == 0x10047eefu ? 42u : (a0) == 0x10047ef6u ? 43u : (a0) == 0x10047efdu ? 44u : (a0) == 0x10047f04u ? 45u : (a0) == 0x10047f09u ? 46u : (a0) == 0x10047f0bu ? 47u : (a0) == 0x10047f13u ? 48u : (a0) == 0x10047f19u ? 49u : (a0) == 0x10047f2fu ? 50u : (a0) == 0x10047f34u ? 51u : (a0) == 0x10047f39u ? 52u : (a0) == 0x10047f3eu ? 53u : (a0) == 0x10047f42u ? 54u : (a0) == 0x10047f5bu ? 55u : (a0) == 0x10047f68u ? 56u : (a0) == 0x10047f6eu ? 57u : 0u), (struct o_10047ce0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (struct o_10047ce0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
