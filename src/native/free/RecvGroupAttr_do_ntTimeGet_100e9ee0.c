/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGroupAttr_do_ntTimeGet_100e9ee0.h"
#include "RecvGroupAttr_shared_step_100e9a70.h"
#include "game_do_ntTimeGet_100ea140.h"

uint32_t RecvGroupAttr_do_ntTimeGet(unsigned char *self, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    xi_st8(XI_PTR(unsigned char *, t1) + (38934), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t1) + (38934)) | 1u));
    t2 = arg_0xc + 8u;
    t3 = arg_0xc;
    arg_0xc = (uint32_t)(0x14u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = t3;
    esi = t2;
    loc_4 = t2;
L_100e9f18: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        if (xi_ld8(XI_PTR(unsigned char *, ebx) + (4)) != 5u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (4));
            ecx = (uint8_t)ecx;
        }
        else
        {
            ecx = 0u;
        }
        ebp = 0u;
        edi = (uint8_t)ecx * 0x8c4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57d8u;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
L_100e9f5a: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (20)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
            goto L_100e9f65;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
        if (eax == edx) goto L_100e9f73;
L_100e9f65: ;
        if (ebp + 1u < 0x14u)
        {
            ebp = ebp + 1u;
            edi = edi + 0x70u;
            goto L_100e9f5a;
        }
L_100ea00c: ;
        t18 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (4));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t19 = (game_do_ntTimeGet(t18), 0u);
        t20 = in_edx;
        t21 = xi_ld32(XI_PTR(unsigned char *, t19) + (52));
        xi_st8(XI_PTR(unsigned char *, t19) + (1), (uint8_t)(0u));
        t22 = xi_ld16(XI_PTR(unsigned char *, esi) + (4));
        xi_st16(XI_PTR(unsigned char *, t19) + (24), (uint16_t)((uint16_t)t22));
        t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, t19) + (20), (uint32_t)(t23));
        t24 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 8u) ^ (t21 & 0xfffffff7u);
        xi_st32(XI_PTR(unsigned char *, t19) + (52), (uint32_t)(t24));
        t25 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 0x20u) ^ ((t24 & 0xffffff00u) | (t24 & 0xdfu));
        xi_st32(XI_PTR(unsigned char *, t19) + (52), (uint32_t)(t25));
        t26 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 0x40u) ^ (t25 & 0xffffffbfu);
        xi_st32(XI_PTR(unsigned char *, t19) + (52), (uint32_t)(t26));
        t27 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 4u) ^ ((t26 & 0xffffff00u) | (t26 & 0xfbu));
        xi_st32(XI_PTR(unsigned char *, t19) + (52), (uint32_t)(t27));
        t28 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 3u) | (t27 & 0xfffffffcu);
        xi_st32(XI_PTR(unsigned char *, t19) + (52), (uint32_t)(t28));
        t29 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 0x10u) ^ ((t28 & 0xffffff00u) | (t28 & 0xefu));
        xi_st32(XI_PTR(unsigned char *, t19) + (52), (uint32_t)(t29));
        t30 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 0x80u) ^ ((t29 & 0xffffff00u) | (t29 & 0x7fu));
        xi_st32(XI_PTR(unsigned char *, t19) + (52), (uint32_t)(t30));
        t31 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st16(XI_PTR(unsigned char *, t19) + (46), (uint16_t)((uint16_t)t31));
        t32 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st16(XI_PTR(unsigned char *, t19) + (48), (uint16_t)((uint16_t)t32));
        *out_eax = (t28 & 0xffff0000u) | t31;
        *out_ecx = (t29 & 0xffff0000u) | t32;
        t33 = ((uint32_t (*)(void))(uintptr_t)0x100dc060u)();
        t34 = in_ecx;
        xi_st32(XI_PTR(unsigned char *, t19) + (28), (uint32_t)(t33));
        xi_st8(XI_PTR(unsigned char *, t19) + (2), (uint8_t)(0u));
        ecx = t34;
    }
L_100ea0ac: ;
    t35 = arg_0xc - 1u;
    t36 = arg_0xc;
    arg_0xc = (uint32_t)(t35);
    if (t36 != 1u)
    {
        esi = esi + 0xcu;
        goto L_100e9f18;
    }
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (4)) != 5u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (4));
        ecx = (uint8_t)ecx;
    }
    else
    {
        ecx = 0u;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edx = (uint8_t)ecx * 0x231u;
    ebx = 0x14u;
    ebp = (uint8_t)ecx * 0x8c4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57d8u;
    ecx = (uint8_t)ecx;
L_100ea0f8: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (20)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
        eax = 0u;
        ecx = loc_4;
L_100ea105: ;
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            goto L_100ea10f;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        if (edx == esi) goto L_100ea11a;
L_100ea10f: ;
        if (eax + 1u < 0x14u)
        {
            eax = eax + 1u;
            ecx = ecx + 0xcu;
            goto L_100ea105;
        }
L_100ea11f: ;
        edi = ebp;
        eax = 0u;
        ecx = 0x1cu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
L_100ea12a: ;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        ebp = ebp + 0x70u;
        goto L_100ea0f8;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t37 = RecvGroupAttr_shared_step(0u, eax, ebp, ebx, edi, esi);
    t38 = in_edx;
    *out_edx = t38;
    return (t37 & 0xffffff00u) | 1u;
L_100e9f73: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
    t5 = xi_ld16(XI_PTR(unsigned char *, esi) + (4));
    xi_st16(XI_PTR(unsigned char *, edi) + (24), (uint16_t)((uint16_t)t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(t6));
    t7 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 8u) ^ (t4 & 0xfffffff7u);
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t7));
    t8 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 0x20u) ^ ((t7 & 0xffffff00u) | (t7 & 0xdfu));
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t8));
    t9 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 0x40u) ^ (t8 & 0xffffffbfu);
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t9));
    t10 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 4u) ^ ((t9 & 0xffffff00u) | (t9 & 0xfbu));
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t10));
    t11 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 3u) | (t10 & 0xfffffffcu);
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t11));
    t12 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 0x10u) ^ ((t11 & 0xffffff00u) | (t11 & 0xefu));
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t12));
    t13 = (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 0x80u) ^ ((t12 & 0xffffff00u) | (t12 & 0x7fu));
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t13));
    if (xi_ld16(XI_PTR(unsigned char *, edi) + (46)) == xi_ld16(XI_PTR(unsigned char *, esi) + (8)))
    {
        eax = (t11 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        ecx = (t12 & 0xffffff00u) | (t12 & 0x7fu);
        edx = t13;
    }
    else
    {
        eax = (t11 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        ecx = (t12 & 0xffffff00u) | (t12 & 0x7fu);
        edx = t13;
        xi_st16(XI_PTR(unsigned char *, edi) + (46), (uint16_t)((uint16_t)eax));
        t14 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st16(XI_PTR(unsigned char *, edi) + (48), (uint16_t)((uint16_t)t14));
        eax = (eax & 0xffff0000u) | t14;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t15 = ((uint32_t (*)(void))(uintptr_t)0x100dc060u)();
    t16 = in_ecx;
    t17 = in_edx;
    xi_st32(XI_PTR(unsigned char *, edi) + (28), (uint32_t)(t15));
    if (ebp < 0x14u)
    {
        ecx = t16;
        goto L_100ea0ac;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    goto L_100ea00c;
L_100ea11a: ;
    if (eax < 0x14u) goto L_100ea12a;
    goto L_100ea11f;
    return eax;
}
