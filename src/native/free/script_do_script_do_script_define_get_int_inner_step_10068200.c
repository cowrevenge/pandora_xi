/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068200 */
#define XI_TYPED
#include "script_do_script_do_script_define_get_int_inner_step_10068200.h"

uintptr_t script_do_script_do_script_define_get_int_inner_step(uintptr_t self, uintptr_t arg1, uint32_t in_df)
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
    edi = self + 0x400u;
    eax = 0u;
    ecx = 0x80u;
    while ((uint32_t)ecx)
    {
        ((struct o_100680d0_v1 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edx = arg1;
    ebx = self;
L_10068226:;
    t1 = *((uint8_t *)edx);
    *(uint8_t *)((uintptr_t)((uint8_t *)edx) + self - arg1) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != ((uint8_t)eax))
    {
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
        goto L_10068226;
    }
    ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
    ecx = arg1;
    edx = self;
    ebp = 0u;
    esi = self + 0x400u;
L_10068236:;
    if (((uint32_t)((int8_t)((struct o_10004f10_v370 *)ecx)->f_0)) > 0x22u)
    {
        goto L_1006827a;
    }
    edi = (uint32_t)((int8_t)((struct o_10004f10_v370 *)ecx)->f_0);
    switch ((uint32_t)edi)
    {
        case 0:
            ;
        case 10:
            goto L_100682b4;
        case 9:
            ;
        case 32:
            ebx = 1u;
            goto L_1006824d;
        case 34:
            ebx = 2u;
            goto L_10068250;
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
            ebx = 3u;
            goto L_1006827a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1006824d:;
    ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
    goto L_10068236;
L_10068250:;
    *((struct o_100642b0_3 **)esi) = (struct o_100642b0_3 *)((struct o_10064910_v824 *)edx);
    t3 = ((struct o_10004f10_v370 *)ecx)[1].f_0;
    ((struct o_10064910_v824 *)edx)->f_0 = (uint8_t)((uint8_t)t3);
    if (((struct o_10004f10_v370 *)ecx)[1].f_0 == 0x22u)
    {
        edx = (uintptr_t)((((struct o_10064910_v824 *)edx) + (1)));
        ebx = ((((uint32_t)ebx) | t3) & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
        ebp = (uint32_t)ebp + 1u;
        esi = (uintptr_t)(((struct o_100642b0_3 **)esi) + (1));
        goto L_10068275;
    }
    edx = (uintptr_t)((((struct o_10064910_v824 *)edx) + (1)));
    ebx = ((((uint32_t)ebx) | t3) & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
    ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
    ebp = (uint32_t)ebp + 1u;
    esi = (uintptr_t)(((struct o_100642b0_3 **)esi) + (1));
L_10068263:;
    if (((uint8_t)((uint32_t)ebx)) == ((uint8_t)eax))
    {
        goto L_10068236;
    }
    t4 = ((struct o_10004f10_v370 *)ecx)[1].f_0;
    ((struct o_10064910_v824 *)edx)->f_0 = (uint8_t)((uint8_t)t4);
    if (((struct o_10004f10_v370 *)ecx)[1].f_0 != 0x22u)
    {
        edx = (uintptr_t)((((struct o_10064910_v824 *)edx) + (1)));
        ebx = ((((uint32_t)ebx) | t4) & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
        goto L_10068263;
    }
    edx = (uintptr_t)((((struct o_10064910_v824 *)edx) + (1)));
    ebx = ((((uint32_t)ebx) | t4) & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
    ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
L_10068275:;
    ((struct o_10064910_v824 *)edx)[-1].f_0 = (uint8_t)((uint8_t)eax);
    goto L_10068236;
L_1006827a:;
    *((struct o_100642b0_3 **)esi) = (struct o_100642b0_3 *)((struct o_10064910_v824 *)edx);
    t5 = ((struct o_10004f10_v370 *)ecx)->f_0;
    ((struct o_10064910_v824 *)edx)->f_0 = (uint8_t)((uint8_t)t5);
    if (((struct o_10004f10_v370 *)ecx)->f_0 == 0x20u)
    {
        edx = (uintptr_t)((((struct o_10064910_v824 *)edx) + (1)));
        ebx = ((((uint32_t)ebx) | t5) & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)->f_0;
        ebp = (uint32_t)ebp + 1u;
        esi = (uintptr_t)(((struct o_100642b0_3 **)esi) + (1));
        goto L_100682a8;
    }
    edx = (uintptr_t)((((struct o_10064910_v824 *)edx) + (1)));
    ebx = ((((uint32_t)ebx) | t5) & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)->f_0;
    ebp = (uint32_t)ebp + 1u;
    esi = (uintptr_t)(((struct o_100642b0_3 **)esi) + (1));
L_1006828c:;
    if (((uint8_t)((uint32_t)ebx)) == 9u)
    {
        goto L_100682a8;
    }
    if (((uint8_t)((uint32_t)ebx)) == 0xau)
    {
        goto L_100682a8;
    }
    if (((uint8_t)((uint32_t)ebx)) == ((uint8_t)eax))
    {
        goto L_100682a8;
    }
    t6 = ((struct o_10004f10_v370 *)ecx)[1].f_0;
    ((struct o_10064910_v824 *)edx)->f_0 = (uint8_t)((uint8_t)t6);
    if (((struct o_10004f10_v370 *)ecx)[1].f_0 != 0x20u)
    {
        edx = (uintptr_t)((((struct o_10064910_v824 *)edx) + (1)));
        ebx = ((((uint32_t)ebx) | t6) & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
        goto L_1006828c;
    }
    edx = (uintptr_t)((((struct o_10064910_v824 *)edx) + (1)));
    ebx = ((((uint32_t)ebx) | t6) & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
    ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
L_100682a8:;
    ((struct o_10064910_v824 *)edx)[-1].f_0 = (uint8_t)((uint8_t)eax);
    if (((struct o_10004f10_v370 *)ecx)->f_0 == ((uint8_t)eax))
    {
        ebx = (((uint32_t)ebx) & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)->f_0;
    }
    else
    {
        ebx = (((uint32_t)ebx) & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)->f_0;
        ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
    }
    goto L_10068236;
L_100682b4:;
    ((struct o_10064910_v824 *)edx)->f_0 = (uint8_t)((uint8_t)eax);
    ((struct o_10068200_0 *)self)->f_600 = ebp;
    return ebp;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_do_script_define_get_int_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)script_do_script_do_script_define_get_int_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
