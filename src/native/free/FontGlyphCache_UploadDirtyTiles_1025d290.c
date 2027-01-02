/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d290 */
#define XI_TYPED
#include "FontGlyphCache_UploadDirtyTiles_1025d290.h"
#include "FontGlyphCache_upload_dirty_tiles_1025c8c0.h"

uintptr_t FontGlyphCache_UploadDirtyTiles(uint32_t pnx_entry, struct o_1025d290_1 *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_1025d290_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22601 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    struct o_10005a40_v6146 l_14;
    struct o_n22601 *l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10003710_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_1025d290_t3 *t14;
    struct o_10025860_0 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    struct o_1025d290_t3 *t3;
    struct o_10025860_0 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_1025cf10_v66 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_30.f_0;
            *out_ebx = l_30.f_0;
            goto E_1025d2aa;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1025d2c6;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_edi = l_34.f_0;
            goto E_1025d2eb;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d2f9;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d2ff;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d305;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d320;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d324;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d32a;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d346;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d360;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d36c;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d374;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d388;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_3c.f_0;
            goto E_1025d3a5;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_edi = l_34.f_0;
            goto E_1025d3a7;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_1025d290_17 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1025d3b3;
        default:
            break;
    }
    l_30.f_0 = in_ebx;
    l_10 = (struct o_n22601 *)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-52) FontGlyphCache_upload_dirty_tiles((struct o_1025c8c0_0 *)self, 0u, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if (self->f_40 == 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | self->f_40;
        edx = t2;
        loc_30 = in_ebx;
    }
    else
    {
    E_1025d2aa:;
        l_34.f_0 = 0u;
        l_38.f_0 = 0u;
        l_3c.f_0 = (uintptr_t)(&l_8);
        l_40.f_0 = 0u;
        t3 = self->f_8;
        l_44.f_0 = (uintptr_t)t3;
        *out_eax = (uintptr_t)t3;
        *out_edx = (uintptr_t)(&l_8);
        t4 = self->f_8->f_0;
        t5 = XI_CALL_AT(-48, (uintptr_t)t4->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 5u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)(&l_8), (uintptr_t)0u, (uintptr_t)0u);
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        if (((int32_t)t5) < 0)
        {
            eax = t5;
            edx = t7;
            loc_30 = in_ebx;
        }
        else
        {
            ecx = t6;
        E_1025d2c6:;
            t8 = self->f_3c;
            l_18 = t8;
            l_34.f_0 = in_edi;
            t9 = self->f_44;
            l_20 = (uintptr_t)t9;
            t10 = self->f_34;
            l_24 = t10;
            t11 = self->f_38;
            l_c.f_0 = t11;
            if (((int32_t)self->f_38) <= 0)
            {
                eax = t11;
                ebx = (uintptr_t)self;
            }
            else
            {
                eax = t11;
                edx = (uintptr_t)t9;
                edi = t10;
                loc_18 = t8;
                loc_20 = (uintptr_t)t9;
                loc_24 = t10;
                loc_c = t11;
            E_1025d2eb:;
                l_38.f_0 = in_ebp;
                l_3c.f_0 = in_esi;
                l_2c.f_0 = 0u;
                l_14.f_0 = eax;
                ebx = (uintptr_t)self;
                loc_2c = 0u;
                loc_14 = eax;
            L_1025d2f9:;
            E_1025d2f9:;
                l_1c = 0u;
                ecx = 0u;
                loc_1c = 0u;
            L_1025d2ff:;
            E_1025d2ff:;
                if (((struct o_1025d290_v157 *)edx)->f_20 != 0u)
                {
                E_1025d305:;
                    if (((int32_t)edi) > 0)
                    {
                        ebp = ((struct o_100013c0_t3 *)&l_8.f_4)->f_0 + (((ecx + loc_2c) * edi) * 2u);
                        esi = (uint32_t)((struct o_1025d290_v162 *)ebx)->f_48 + (((ecx + loc_2c) * edi) * 2u);
                    E_1025d320:;
                        l_28 = edi;
                        loc_28 = edi;
                    L_1025d324:;
                    E_1025d324:;
                        eax = ebp;
                        edx = esi - (uint32_t)ebp;
                    L_1025d32a:;
                    E_1025d32a:;
                        t12 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)((uint16_t *)eax) + ((int32_t)((uint32_t)edx))));
                        t13 = *((uint16_t *)eax);
                        *((uint16_t *)eax) = (uint16_t)((uint16_t)(((t13 ^ t12) & 0xfffu) ^ t12));
                        if (edi != 1u)
                        {
                            eax = (uintptr_t)(((uint16_t *)eax) + (1));
                            ebx = ((t13 ^ t12) & 0xfffu) ^ ((ecx & 0xffff0000u) | t12);
                            ecx = (ecx & 0xffff0000u) | t12;
                            edi = edi - 1u;
                            goto L_1025d32a;
                        }
                        ebx = ((t13 ^ t12) & 0xfffu) ^ ((ecx & 0xffff0000u) | t12);
                    E_1025d346:;
                        l_28 = (uint32_t)(loc_28 - 1u);
                        if (loc_28 != 1u)
                        {
                            ecx = loc_18;
                            ebp = (uint32_t)ebp + (loc_18 * 2u);
                            esi = esi + (loc_18 * 2u);
                            edi = loc_24;
                            loc_28 = loc_28 - 1u;
                            goto L_1025d324;
                        }
                        edi = loc_24;
                    E_1025d360:;
                        ecx = loc_1c;
                        edx = (uintptr_t)((struct o_1025d290_v202 *)loc_20);
                        ebx = (uintptr_t)l_10;
                    }
                E_1025d36c:;
                    ((struct o_1025d290_v157 *)edx)->f_20 = (uint8_t)0u;
                    eax = loc_c;
                }
            E_1025d374:;
                l_20 = (uint32_t)((uint32_t)edx + 0x24u);
                l_1c = (uint32_t)(ecx + 1u);
                if (((int32_t)(ecx + 1u)) < ((int32_t)eax))
                {
                    loc_20 = (uint32_t)edx + 0x24u;
                    edx = (uint32_t)edx + 0x24u;
                    loc_1c = ecx + 1u;
                    ecx = ecx + 1u;
                    goto L_1025d2ff;
                }
                loc_20 = (uint32_t)edx + 0x24u;
                edx = (uint32_t)edx + 0x24u;
            E_1025d388:;
                l_2c.f_0 = (uint32_t)(loc_18 + loc_2c);
                l_14.f_0 = (uint32_t)((uint32_t)loc_14 - 1u);
                if (loc_14 != 1u)
                {
                    loc_2c = loc_18 + loc_2c;
                    loc_14 = (uint32_t)loc_14 - 1u;
                    goto L_1025d2f9;
                }
                ecx = (uint32_t)loc_14 - 1u;
            E_1025d3a5:;
            }
        E_1025d3a7:;
            l_38.f_0 = 0u;
            t14 = ((struct o_1025d290_v223 *)ebx)->f_8;
            l_3c.f_0 = (uintptr_t)t14;
            *out_eax = eax;
            *out_edx = (uintptr_t)t14->f_0;
            t15 = t14->f_0;
            t16 = XI_CALL_AT(-52, (uintptr_t)t15->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t14, (uintptr_t)0u);
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
            loc_30 = l_30.f_0;
        }
    }
E_1025d3b3:;
    *out_ebx = loc_30;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_UploadDirtyTiles(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) FontGlyphCache_UploadDirtyTiles(((a0) == 0x1025d2aau ? 1u : (a0) == 0x1025d2c6u ? 2u : (a0) == 0x1025d2ebu ? 3u : (a0) == 0x1025d2f9u ? 4u : (a0) == 0x1025d2ffu ? 5u : (a0) == 0x1025d305u ? 6u : (a0) == 0x1025d320u ? 7u : (a0) == 0x1025d324u ? 8u : (a0) == 0x1025d32au ? 9u : (a0) == 0x1025d346u ? 10u : (a0) == 0x1025d360u ? 11u : (a0) == 0x1025d36cu ? 12u : (a0) == 0x1025d374u ? 13u : (a0) == 0x1025d388u ? 14u : (a0) == 0x1025d3a5u ? 15u : (a0) == 0x1025d3a7u ? 16u : (a0) == 0x1025d3b3u ? 17u : 0u), (struct o_1025d290_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1025d290_1 *)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
