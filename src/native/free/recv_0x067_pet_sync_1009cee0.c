/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009cee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x067_pet_sync_1009cee0.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "XiAtelBuff_can_dig_wrapper_a_1009ab40.h"
#include "recv_0x067_pet_sync_inner_step_100f98e0.h"
#include "recv_0x067_pet_sync_inner_step_a_100f98a0.h"
#include "recv_0x067_pet_sync_inner_step_b_100f9780.h"
#include "recv_0x067_pet_sync_inner_step_c_100f9740.h"
#include "recv_0x067_pet_sync_inner_step_d_100f9620.h"

uint32_t recv_0x067_pet_sync(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (4)));
    if ((t1 & 0x3fu) == 2u)
    {
        eax = (t1 & 0x3fu) - 2u;
        ecx = t1;
        goto L_1009cfcc;
    }
    eax = (t1 & 0x3fu) - 2u;
    ecx = t1;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1009cf28;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_1009d0c6;
    }
    eax = eax - 1u;
    if ((ecx & 0xffc0u) < 0x600u)
    {
        edx = in_edx;
        goto L_1009d0c6;
    }
    esi = arg3 + 4u;
    edi = 0x10482f28u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (eax & 0xffffff00u) | 1u;
L_1009cf28: ;
    if ((ecx & 0xffc0u) < 0x500u)
    {
        edx = in_edx;
        goto L_1009d0c6;
    }
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (6)) * 4u)) == 0u)
    {
        edx = in_edx;
        goto L_1009d0c6;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (6)) * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) != xi_ld32(XI_PTR(unsigned char *, arg3) + (8)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
        goto L_1009d0c6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
    xi_st16(XI_PTR(unsigned char *, ecx) + (676), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (12))));
    xi_st8(XI_PTR(unsigned char *, ecx) + (512), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (19)) & 0xfu));
    xi_st8(XI_PTR(unsigned char *, ecx) + (513), (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (16)) >> 0x1cu));
    xi_st8(XI_PTR(unsigned char *, ecx) + (474), (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (16)) >> 1u & 1u));
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (304));
    t3 = t2 ^ ((xi_ld32(XI_PTR(unsigned char *, arg3) + (16)) >> 2u << 0x16u ^ t2) & 0x400000u);
    xi_st32(XI_PTR(unsigned char *, ecx) + (304), (uint32_t)(t3));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) <= 0x20u)
    {
        eax = arg3 + 0x14u;
        edx = t2;
        goto L_1009d0c6;
    }
    edx = t2;
    *out_eax = arg3 + 0x14u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = (Acter_CopySixDwordsTo7C(ecx, arg3 + 0x14u), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return t4 & 0xffffff00u;
L_1009cfcc: ;
    if ((ecx & 0xffc0u) < 0x900u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (6)) * 4u)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (6)) * 4u));
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (120)) != xi_ld32(XI_PTR(unsigned char *, arg3) + (8)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
                edx = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
                xi_st16(XI_PTR(unsigned char *, edi) + (672), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (12))));
                t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
                xi_st32(XI_PTR(unsigned char *, edi) + (668), (uint32_t)(t6));
                xi_st8(XI_PTR(unsigned char *, edi) + (512), (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (16)) >> 0x15u & 0xfu));
                xi_st8(XI_PTR(unsigned char *, edi) + (513), (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (16)) >> 0x19u & 0xfu));
                xi_st8(XI_PTR(unsigned char *, edi) + (474), (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (16)) >> 1u & 1u));
                if ((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) != xi_ld16(XI_PTR(unsigned char *, arg3) + (6)))
                {
                    edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
                }
                else
                {
                    eax = xi_ld16(XI_PTR(unsigned char *, arg3) + (6));
                    edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
                    *out_eax = eax;
                    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u));
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
                    t8 = (XiAtelBuff_can_dig_wrapper_a(XI_CAST(unsigned char *, t7), arg3 + 0x18u, eax, t7), 0u);
                    t9 = in_ecx;
                    t10 = xi_ld32(XI_PTR(unsigned char *, arg3) + (32));
                    *out_ecx = t9;
                    *out_edx = t10;
                    t11 = (recv_0x067_pet_sync_inner_step_d(arg1, t10), 0u);
                    t12 = in_ecx;
                    t13 = machine_edx;
                    t14 = (t11 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (36));
                    *out_eax = t14;
                    *out_edx = t13;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
                    t15 = (recv_0x067_pet_sync_inner_step_c(XI_CAST(uint32_t *, arg1), (uint32_t)(uint8_t)(t14)), 0u);
                    t16 = in_ecx;
                    t17 = machine_edx;
                    t18 = (t16 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (37));
                    *out_edx = t17;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
                    t19 = (recv_0x067_pet_sync_inner_step_a(t18, arg1), 0u);
                    t20 = in_ecx;
                    t21 = machine_edx;
                    t22 = (t21 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (38));
                    *out_edx = t22;
                    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
                    t23 = (recv_0x067_pet_sync_inner_step(t20, arg1), 0u);
                    t24 = in_ecx;
                    t25 = machine_edx;
                    t26 = xi_ld8(XI_PTR(unsigned char *, arg3) + (39)) & 1u;
                    *out_edx = t25;
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
                    (recv_0x067_pet_sync_inner_step_b(XI_CAST(uint32_t *, t24), arg1, t26), 0u);
                    t27 = machine_edx;
                    edx = t27;
                }
                t28 = xi_ld32(XI_PTR(unsigned char *, edi) + (304));
                t29 = t28 ^ ((xi_ld32(XI_PTR(unsigned char *, arg3) + (16)) >> 2u << 0x17u ^ t28) & 0x800000u);
                xi_st32(XI_PTR(unsigned char *, edi) + (304), (uint32_t)(t29));
                eax = t29;
            }
        }
    }
L_1009d0c6: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
