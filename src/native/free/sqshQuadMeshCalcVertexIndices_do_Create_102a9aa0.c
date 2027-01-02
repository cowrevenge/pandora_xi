/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9aa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_do_Create_102a9aa0.h"
#include "SqVtx_Create_102a9540.h"
#include "SqVtx_in_file_sqVtx_102a95c0.h"
#include "sqVtxAllocateField_102a99a0.h"

void sqshQuadMeshCalcVertexIndices_do_Create(uint32_t pnx_entry, uintptr_t arg4, struct o_10299b50_v211 **arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10299b50_v211 *machine_ebx, uintptr_t *machine_edi, uintptr_t machine_esi, uint32_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10299d80_v190 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10299d80_v190 *l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    struct o_10299d80_v146 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102a9aaf;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9ade;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9ae9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b02;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b14;
        case 6:
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b1c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b28;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b2c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b30;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b32;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b3a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b3e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b40;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b51;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b5d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b68;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b6c;
        case 18:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b7c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b80;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a9b95;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a9ba8;
        default:
            break;
    }
    if (arg3 != 0)
    {
    E_102a9aaf:;
        *out_eax = (uintptr_t)arg1;
        *out_edx = in_edx;
        t1 = (uintptr_t)(*arg1);
        {
            pnx_callee_eax = (*out_eax);
            t2 = ((XI_AT(-40) SqVtx_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10299d80_v146 *)pnx_callee_eax));
        }
        t3 = (*out_edx);
        t4 = arg_0x14;
        t2->f_14 = t4;
        eax = (uint32_t)(((uintptr_t)t2 - t1) / XI_BY(1, 8) * XI_BY(1, 4));
        ecx = 0u;
        edx = t3;
        ebx = (uintptr_t)t2;
        edi = (uint32_t)t1 + 0x54u;
        loc_8 = t1;
        loc_14 = (uintptr_t)t2;
        loc_10 = 0u;
        loc_4 = (uint32_t)(((uintptr_t)t2 - t1) / XI_BY(1, 8) * XI_BY(1, 4));
    L_102a9ade:;
    E_102a9ade:;
        if (((uintptr_t *)edi)[-15] != 0)
        {
            esi = ((uintptr_t *)edi)[-15];
        E_102a9ae9:;
            *out_edx = edx;
            {
                l_24.f_0 = in_edi;
                l_20.f_0 = in_esi;
                l_1c.f_0 = in_ebp;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-52) sqVtxAllocateField((struct o_102a99a0_0 *)((struct o_10299b50_v211 *)ebx), ecx, esi, (*out_edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t5 = (*out_edx);
            arg_0x14 = 0u;
            if (((int32_t)arg4) <= 0)
            {
                eax = arg4;
                edx = t5;
            }
            else
            {
            E_102a9b02:;
                ebx = arg2;
                ebp = 0u;
            L_102a9b1c:;
            E_102a9b1c:;
                if (((int32_t)(*(uint32_t *)(arg3 + ebx - arg2))) >= ((int32_t)((struct o_102a9aa0_v185 *)loc_14)->f_14))
                {
                    edx = arg2;
                }
                else
                {
                    ecx = *(uintptr_t *)(arg3 + ebx - arg2);
                E_102a9b28:;
                    if (arg2 == 0)
                    {
                    E_102a9b30:;
                        eax = ebp;
                    }
                    else
                    {
                    E_102a9b2c:;
                        eax = *((uintptr_t *)ebx);
                    }
                E_102a9b32:;
                    if (loc_8 != 0)
                    {
                    E_102a9b3e:;
                        edx = ((struct o_102a9aa0_v194 *)edi)->a_0[0];
                    }
                    else
                    {
                    E_102a9b3a:;
                        edx = 0u;
                    }
                E_102a9b40:;
                    if (((int32_t)esi) <= 0)
                    {
                        edx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_102a9aa0_v194 *)edi) + ((int32_t)loc_4) * XI_BY(1, 5)));
                    }
                    else
                    {
                        eax = (uint32_t)edx + (((uint32_t)eax * (uint32_t)esi) * 4u);
                        edx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_102a9aa0_v194 *)edi) + ((int32_t)loc_4) * XI_BY(1, 5)));
                    E_102a9b51:;
                        edx = ((uint32_t)edx + (((uint32_t)ecx * (uint32_t)esi) * 4u)) - (uint32_t)eax;
                        ecx = esi;
                    L_102a9b5d:;
                    E_102a9b5d:;
                        *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)eax) + ((int32_t)((uint32_t)edx)))) = *((uint32_t *)eax);
                        if (ecx != 1u)
                        {
                            eax = (uintptr_t)(((uint32_t *)eax) + (1));
                            ecx = (uint32_t)ecx - 1u;
                            goto L_102a9b5d;
                        }
                    E_102a9b68:;
                        ebp = arg_0x14;
                    }
                }
            E_102a9b6c:;
                arg_0x14 = (uint32_t)ebp + 1u;
                if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)arg4))
                {
                    ebx = (uint32_t)ebx + 4u;
                    ebp = (uint32_t)ebp + 1u;
                    goto L_102a9b14;
                }
            E_102a9b7c:;
                eax = arg4;
                ebx = (uintptr_t)((struct o_102a9aa0_v185 *)loc_14);
            }
        }
    E_102a9b80:;
        if (((int32_t)(loc_10 + 1u)) < 12)
        {
            ecx = loc_10 + 1u;
            edi = (uint32_t)edi + 4u;
            loc_10 = loc_10 + 1u;
            goto L_102a9ade;
        }
        ecx = loc_10 + 1u;
    E_102a9b95:;
        {
            l_24.f_0 = in_edi;
            l_20.f_0 = in_esi;
            l_1c.f_0 = in_ebp;
            l_18.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            ((XI_AT(-44) SqVtx_in_file_sqVtx(arg1, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        *arg1 = (struct o_10299b50_v211 *)((struct o_10299d80_v190 *)ebx);
    }
E_102a9ba8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102a9b14:;
E_102a9b14:;
    goto L_102a9b1c;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_do_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a14) sqshQuadMeshCalcVertexIndices_do_Create(((a0) == 0x102a9aafu ? 1u : (a0) == 0x102a9adeu ? 2u : (a0) == 0x102a9ae9u ? 3u : (a0) == 0x102a9b02u ? 4u : (a0) == 0x102a9b14u ? 5u : (a0) == 0x102a9b1cu ? 6u : (a0) == 0x102a9b28u ? 7u : (a0) == 0x102a9b2cu ? 8u : (a0) == 0x102a9b30u ? 9u : (a0) == 0x102a9b32u ? 10u : (a0) == 0x102a9b3au ? 11u : (a0) == 0x102a9b3eu ? 12u : (a0) == 0x102a9b40u ? 13u : (a0) == 0x102a9b51u ? 14u : (a0) == 0x102a9b5du ? 15u : (a0) == 0x102a9b68u ? 16u : (a0) == 0x102a9b6cu ? 17u : (a0) == 0x102a9b7cu ? 18u : (a0) == 0x102a9b80u ? 19u : (a0) == 0x102a9b95u ? 20u : (a0) == 0x102a9ba8u ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10299b50_v211 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10299b50_v211 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
