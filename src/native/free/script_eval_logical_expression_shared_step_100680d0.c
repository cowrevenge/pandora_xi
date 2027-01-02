/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100680d0 */
#define XI_TYPED
#include "script_eval_logical_expression_shared_step_100680d0.h"

uint32_t script_eval_logical_expression_shared_step(uintptr_t self, uintptr_t arg1, uint32_t in_df)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    edi = self + 0x400u;
    eax = 0u;
    ecx = 0x80u;
    while ((uint32_t)ecx)
    {
        ((struct o_100680d0_v1 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg1;
    ebx = self;
L_100680f6:;
    t1 = *((uint8_t *)ecx);
    *(uint8_t *)((uintptr_t)((uint8_t *)ecx) + self - arg1) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != ((uint8_t)eax))
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
        goto L_100680f6;
    }
    ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
    ecx = self;
    edx = arg1;
    ebp = 0u;
    esi = self + 0x400u;
L_10068106:;
    if (((uint32_t)((int8_t)((struct o_10004f10_v370 *)edx)->f_0)) > 0x2cu)
    {
        goto L_10068158;
    }
    edi = (uint32_t)((int8_t)((struct o_10004f10_v370 *)edx)->f_0);
    switch ((uint32_t)edi)
    {
        case 0:
            ;
        case 10:
            goto L_1006819e;
        case 9:
            ;
        case 32:
            ebx = 1u;
            goto L_10068198;
        case 34:
            ebx = 2u;
            goto L_1006812e;
        case 44:
            ebx = 3u;
            goto L_1006811d;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 33:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ebx = 4u;
            goto L_10068158;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1006811d:;
    *((struct o_100642b0_3 **)esi) = (struct o_100642b0_3 *)((struct o_10064910_v824 *)ecx);
    t5 = ((struct o_10004f10_v370 *)edx)->f_0;
    ((struct o_10064910_v824 *)ecx)->f_0 = (uint8_t)((uint8_t)t5);
    ((struct o_10064910_v824 *)ecx)[1].f_0 = (uint8_t)((uint8_t)eax);
    ecx = (uintptr_t)((((struct o_10064910_v824 *)ecx) + (2)));
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = (((uint32_t)ebx) & 0xffffff00u) | t5;
    ebp = (uint32_t)ebp + 1u;
    esi = (uintptr_t)(((struct o_100642b0_3 **)esi) + (1));
    goto L_10068106;
L_1006812e:;
    *((struct o_100642b0_3 **)esi) = (struct o_100642b0_3 *)((struct o_10064910_v824 *)ecx);
    t3 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    ((struct o_10064910_v824 *)ecx)->f_0 = (uint8_t)((uint8_t)t3);
    if (((struct o_10004f10_v370 *)edx)[1].f_0 == 0x22u)
    {
        ecx = (uintptr_t)((((struct o_10064910_v824 *)ecx) + (1)));
        ebx = ((((uint32_t)ebx) | t3) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
        edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
        ebp = (uint32_t)ebp + 1u;
        esi = (uintptr_t)(((struct o_100642b0_3 **)esi) + (1));
        goto L_10068153;
    }
    ecx = (uintptr_t)((((struct o_10064910_v824 *)ecx) + (1)));
    ebx = ((((uint32_t)ebx) | t3) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebp = (uint32_t)ebp + 1u;
    esi = (uintptr_t)(((struct o_100642b0_3 **)esi) + (1));
L_10068141:;
    if (((uint8_t)((uint32_t)ebx)) == ((uint8_t)eax))
    {
        goto L_10068106;
    }
    t4 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    ((struct o_10064910_v824 *)ecx)->f_0 = (uint8_t)((uint8_t)t4);
    if (((struct o_10004f10_v370 *)edx)[1].f_0 != 0x22u)
    {
        ecx = (uintptr_t)((((struct o_10064910_v824 *)ecx) + (1)));
        ebx = ((((uint32_t)ebx) | t4) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
        edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
        goto L_10068141;
    }
    ecx = (uintptr_t)((((struct o_10064910_v824 *)ecx) + (1)));
    ebx = ((((uint32_t)ebx) | t4) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
L_10068153:;
    ((struct o_10064910_v824 *)ecx)[-1].f_0 = (uint8_t)((uint8_t)eax);
    goto L_10068106;
L_10068158:;
    *((struct o_100642b0_3 **)esi) = (struct o_100642b0_3 *)((struct o_10064910_v824 *)ecx);
    t6 = ((struct o_10004f10_v370 *)edx)->f_0;
    ((struct o_10064910_v824 *)ecx)->f_0 = (uint8_t)((uint8_t)t6);
    if (((struct o_10004f10_v370 *)edx)->f_0 == 0x2cu)
    {
        ecx = (uintptr_t)((((struct o_10064910_v824 *)ecx) + (1)));
        ebx = ((((uint32_t)ebx) | t6) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)->f_0;
        ebp = (uint32_t)ebp + 1u;
        esi = (uintptr_t)(((struct o_100642b0_3 **)esi) + (1));
        goto L_1006818b;
    }
    ecx = (uintptr_t)((((struct o_10064910_v824 *)ecx) + (1)));
    ebx = ((((uint32_t)ebx) | t6) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)->f_0;
    ebp = (uint32_t)ebp + 1u;
    esi = (uintptr_t)(((struct o_100642b0_3 **)esi) + (1));
L_1006816a:;
    if (((uint8_t)((uint32_t)ebx)) == 0x20u)
    {
        goto L_1006818b;
    }
    if (((uint8_t)((uint32_t)ebx)) == 9u)
    {
        goto L_1006818b;
    }
    if (((uint8_t)((uint32_t)ebx)) == 0xau)
    {
        goto L_1006818b;
    }
    if (((uint8_t)((uint32_t)ebx)) == ((uint8_t)eax))
    {
        goto L_1006818b;
    }
    t7 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    ((struct o_10064910_v824 *)ecx)->f_0 = (uint8_t)((uint8_t)t7);
    if (((struct o_10004f10_v370 *)edx)[1].f_0 != 0x2cu)
    {
        ecx = (uintptr_t)((((struct o_10064910_v824 *)ecx) + (1)));
        ebx = ((((uint32_t)ebx) | t7) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
        edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
        goto L_1006816a;
    }
    ecx = (uintptr_t)((((struct o_10064910_v824 *)ecx) + (1)));
    ebx = ((((uint32_t)ebx) | t7) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
L_1006818b:;
    ((struct o_10064910_v824 *)ecx)[-1].f_0 = (uint8_t)((uint8_t)eax);
    if (((struct o_10004f10_v370 *)edx)->f_0 == ((uint8_t)eax))
    {
        ebx = (((uint32_t)ebx) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)->f_0;
        goto L_10068106;
    }
    ebx = (((uint32_t)ebx) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)->f_0;
L_10068198:;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    goto L_10068106;
L_1006819e:;
    ((struct o_10064910_v824 *)ecx)->f_0 = (uint8_t)((uint8_t)eax);
    ((struct o_100680d0_0 *)self)->f_600 = ebp;
    return (uint32_t)ebp;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_shared_step(a0, a1, a2) script_eval_logical_expression_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
