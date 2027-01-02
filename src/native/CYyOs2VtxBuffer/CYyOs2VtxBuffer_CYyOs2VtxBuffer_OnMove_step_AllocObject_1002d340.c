/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d340 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject_1002d340.h"
#include "Mem_AllocObject_10028640.h"

uintptr_t CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject(uint32_t pnx_entry, struct o_1002d340_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_1002d340_7 *machine_ebp, struct o_10001520_v178 *machine_ebx, struct o_1002d340_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1002d340_v94 **)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_1002d340_16 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_1002d340_v94 *l_c;
    struct o_1002d340_16 *l_4;
#endif
    uintptr_t reg_edx = 0u;
    double d10;
    double d11;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d20;
    double d21;
    double d22;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t12;
    uint32_t t19;
    struct o_10001520_v178 *t2;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    struct o_1002d340_v185 *t26;
    uint32_t t27;
    uint32_t t28;
    struct o_100224d0_v747 *t3;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    struct o_1002d340_16 *t4;
    uintptr_t t40;
    float *t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d352;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d356;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d358;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d367;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d36e;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d375;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d3db;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d3dd;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d3e7;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d4d0;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d4f4;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d500;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d534;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d5b7;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d5d6;
        case 16:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d5da;
        case 17:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d60e;
        case 18:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d616;
        case 19:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1002d340_16 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1002d629;
        default:
            break;
    }
    if (self->f_34 == 0)
    {
    E_1002d356:;
        ebp = 0u;
    }
    else
    {
        eax = (uintptr_t)self->f_34;
    E_1002d352:;
        ebp = (uintptr_t)((struct o_1002d340_v93 *)eax)->f_0;
    }
E_1002d358:;
    if (self->f_3c == 0)
    {
        goto L_1002d5da;
    }
    eax = self->f_3c;
    loc_c = (uintptr_t)((struct o_1002d340_v94 *)ebp);
E_1002d367:;
    if (eax == 1u)
    {
        goto L_1002d500;
    }
    eax = (uint32_t)eax - 1u;
E_1002d36e:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1002d4f4;
    }
E_1002d375:;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x8a, 0x112)) = 0u;
    t1 = ((struct o_1002d340_v99 *)ebp)->f_48;
    g_1045b620 = (struct o_n23023 *)t1;
    t2 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)t1 + (((struct o_1002d340_v99 *)ebp)->f_42->f_0 * 4u));
    g_1045b61c = t2;
    t3 = ((struct o_1002d340_v99 *)ebp)->f_42;
    t4 = (struct o_1002d340_16 *)(((unsigned char *)(*(struct o_1002d340_v185 **)((unsigned char *)self + XI_BY(0x6e, 0xda))) + (((struct o_1002d340_v99 *)ebp)->f_42->f_0) * 24));
    if (((int32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)))) >= ((int32_t)t3->f_2))
    {
        eax = ((*(uint32_t *)((unsigned char *)self + XI_BY(0x76, 0xea))) + ((*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a))) * 0x38u)) + (((struct o_1002d340_v99 *)ebp)->f_42->f_0 * 0x18u);
        goto L_1002d4f4;
    }
    eax = ((*(uint32_t *)((unsigned char *)self + XI_BY(0x76, 0xea))) + ((*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a))) * 0x38u)) + (((struct o_1002d340_v99 *)ebp)->f_42->f_0 * 0x18u);
    ecx = (uintptr_t)t4;
    ebx = (uintptr_t)t2;
    loc_4 = (uintptr_t)t4;
E_1002d3db:;
L_1002d3e7:;
E_1002d3e7:;
    t5 = &g_103515f0[(int32_t)((((struct o_1002d340_v111 *)ebx)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)))].f_0 >> 0xcu) & 0xcu)];
    t6 = *(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a));
    t7 = ((struct o_1002d340_v111 *)ebx)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)))].f_0;
    t8 = ((struct o_1002d340_v111 *)ebx)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)))].f_2;
    d9 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)))].f_0) * ((double)g_103515e8[(int32_t)((((struct o_1002d340_v111 *)ebx)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)))].f_0 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v116 *)eax)->f_0 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_8) * ((double)g_103515ec[(int32_t)((t7 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v116 *)eax)->f_8 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_10) * ((double)(*t5)));
    ((struct o_1002d340_v116 *)eax)->f_10 = (float)((float)d11);
    t12 = ((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_18;
    ((struct o_1002d340_v116 *)eax)->f_18 = t12;
    d13 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_20) * ((double)g_103515e8[(int32_t)((t7 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v116 *)eax)->f_20 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_28) * ((double)g_103515ec[(int32_t)((t7 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v116 *)eax)->f_28 = (float)((float)d14);
    d15 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_30) * ((double)(*t5)));
    ((struct o_1002d340_v116 *)eax)->f_30 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_4) * ((double)g_103515e8[(int32_t)((t8 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v116 *)eax)->f_4 = (float)((float)d16);
    d17 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_c) * ((double)g_103515ec[(int32_t)((t8 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v116 *)eax)->f_c = (float)((float)d17);
    d18 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_14) * ((double)g_103515f0[(int32_t)((t8 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v116 *)eax)->f_14 = (float)((float)d18);
    t19 = ((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_1c;
    ((struct o_1002d340_v116 *)eax)->f_1c = t19;
    d20 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_24) * ((double)g_103515e8[(int32_t)((t8 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v116 *)eax)->f_24 = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_2c) * ((double)g_103515ec[(int32_t)((t8 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v116 *)eax)->f_2c = (float)((float)d21);
    d22 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v114 *)ecx)->a_0[(int32_t)t6].f_34) * ((double)g_103515f0[(int32_t)((t8 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v116 *)eax)->f_34 = (float)((float)d22);
    t23 = (*(uint32_t *)((unsigned char *)self + XI_BY(0x8a, 0x112))) + 1u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x8a, 0x112)) = t23;
    if (((int32_t)t23) > 1000)
    {
        eax = (uintptr_t)((((struct o_1002d340_v116 *)eax) + (1)));
        goto L_1002d629;
    }
    eax = (uintptr_t)((((struct o_1002d340_v116 *)eax) + (1)));
E_1002d4d0:;
    t24 = (*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a))) + 1u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)) = t24;
    if (((int32_t)t24) < ((int32_t)((struct o_1002d340_v94 *)loc_c)->f_42->f_2))
    {
        goto L_1002d3dd;
    }
L_1002d4f4:;
E_1002d4f4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1002d3dd:;
E_1002d3dd:;
    ecx = (uintptr_t)((struct o_1002d340_16 *)loc_4);
    ebx = (uintptr_t)g_1045b61c;
    goto L_1002d3e7;
L_1002d500:;
E_1002d500:;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x8a, 0x112)) = 0u;
    t25 = ((struct o_1002d340_v99 *)ebp)->f_48;
    g_1045b620 = (struct o_n23023 *)t25;
    t26 = *(struct o_1002d340_v185 **)((unsigned char *)self + XI_BY(0x6e, 0xda));
    if (((int32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)))) >= ((int32_t)((struct o_1002d340_v99 *)ebp)->f_42->f_0))
    {
        goto L_1002d616;
    }
    eax = (*(uint32_t *)((unsigned char *)self + XI_BY(0x76, 0xea))) + ((*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a))) * 0x18u);
    loc_4 = (uintptr_t)t26;
L_1002d534:;
E_1002d534:;
    t27 = *(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a));
    t28 = g_1045b620->a_0[(int32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)))].f_0;
    d29 = xi_fr(pnx_fcw, ((double)g_103515e8[(int32_t)((g_1045b620->a_0[(int32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)))].f_0 >> 0xcu) & 0xcu)]) * ((double)((struct o_1002d340_v186 *)loc_4)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)))].f_0));
    ((struct o_1002d340_v187 *)eax)->f_0 = (float)((float)d29);
    d30 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v186 *)loc_4)->a_0[(int32_t)t27].f_4) * ((double)g_103515ec[(int32_t)((t28 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v187 *)eax)->f_4 = (float)((float)d30);
    d31 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v186 *)loc_4)->a_0[(int32_t)t27].f_8) * ((double)g_103515f0[(int32_t)((t28 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v187 *)eax)->f_8 = (float)((float)d31);
    d32 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v186 *)loc_4)->a_0[(int32_t)t27].f_c) * ((double)g_103515e8[(int32_t)((t28 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v187 *)eax)->f_c = (float)((float)d32);
    d33 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v186 *)loc_4)->a_0[(int32_t)t27].f_10) * ((double)g_103515ec[(int32_t)((t28 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v187 *)eax)->f_10 = (float)((float)d33);
    d34 = xi_fr(pnx_fcw, ((double)((struct o_1002d340_v186 *)loc_4)->a_0[(int32_t)t27].f_14) * ((double)g_103515f0[(int32_t)((t28 >> 0xcu) & 0xcu)]));
    ((struct o_1002d340_v187 *)eax)->f_14 = (float)((float)d34);
    t35 = (*(uint32_t *)((unsigned char *)self + XI_BY(0x8a, 0x112))) + 1u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x8a, 0x112)) = t35;
    if (((int32_t)t35) > 1000)
    {
        eax = (uintptr_t)((((struct o_1002d340_v187 *)eax) + (1)));
        goto L_1002d629;
    }
    eax = (uintptr_t)((((struct o_1002d340_v187 *)eax) + (1)));
E_1002d5b7:;
    t36 = (*(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a))) + 1u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)) = t36;
    if (((int32_t)t36) < ((int32_t)((struct o_100231c0_5 *)ebp)->f_42->f_0))
    {
        goto L_1002d534;
    }
E_1002d5d6:;
L_1002d616:;
E_1002d616:;
    t40 = self->f_3c;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x86, 0x10a)) = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x8a, 0x112)) = 0u;
    self->f_3c = (uint32_t)((uint32_t)t40 + 1u);
    eax = (uint32_t)t40 + 1u;
L_1002d629:;
E_1002d629:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_1002d5da:;
E_1002d5da:;
    t37 = ((((struct o_100231c0_5 *)ebp)->f_42->f_0 * 0x18u) + (((struct o_100231c0_5 *)ebp)->f_42->f_2 * 0x38u)) + 0x40u;
    t38 = (XI_AT(-40) Mem_AllocObject((((struct o_100231c0_5 *)ebp)->f_42->f_2 * 8u) - ((struct o_100231c0_5 *)ebp)->f_42->f_2, t37, 4u, ((struct o_100231c0_5 *)ebp)->f_42->f_0 * 0x18u, out_ecx, &reg_edx));
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x72, 0xe2)) = t38;
    if (t38 == 0)
    {
        eax = t38;
        goto L_1002d629;
    }
    eax = t38;
E_1002d60e:;
    t39 = (((uint32_t)eax + 0x3fu) & 0xffffff00u) | (((uint32_t)eax + 0x3fu) & 0xc0u);
    *(uint32_t *)((unsigned char *)self + XI_BY(0x76, 0xea)) = t39;
    goto L_1002d616;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject(((a0) == 0x1002d352u ? 1u : (a0) == 0x1002d356u ? 2u : (a0) == 0x1002d358u ? 3u : (a0) == 0x1002d367u ? 4u : (a0) == 0x1002d36eu ? 5u : (a0) == 0x1002d375u ? 6u : (a0) == 0x1002d3dbu ? 7u : (a0) == 0x1002d3ddu ? 8u : (a0) == 0x1002d3e7u ? 9u : (a0) == 0x1002d4d0u ? 10u : (a0) == 0x1002d4f4u ? 11u : (a0) == 0x1002d500u ? 12u : (a0) == 0x1002d534u ? 13u : (a0) == 0x1002d5b7u ? 14u : (a0) == 0x1002d5d6u ? 15u : (a0) == 0x1002d5dau ? 16u : (a0) == 0x1002d60eu ? 17u : (a0) == 0x1002d616u ? 18u : (a0) == 0x1002d629u ? 19u : 0u), (struct o_1002d340_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1002d340_7 *)(uintptr_t)(a7), (struct o_10001520_v178 *)(uintptr_t)(a8), (struct o_1002d340_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
