/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_DrawLeader_10201ff0.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"

void YkPartyListBase_DrawLeader(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10664394u + arg1 * 4u)) != xi_ld32(XI_PTR(unsigned char *, arg4) + (24)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (24));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10664394u + arg1 * 4u));
        ebp = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (24));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10664394u + arg1 * 4u));
        ebp = 1u;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664390u)) == eax)
    {
        ebp = ebp + 1u;
    }
    if (ecx != eax)
    {
        esi = arg2;
    }
    else
    {
        if (ebp != 2u)
        {
            esi = arg2;
        }
        else
        {
            esi = arg2 + 6u;
        }
        t1 = (uint32_t)(int16_t)arg3 + 0xau;
        t2 = (uint32_t)(int16_t)esi - 3u;
        t3 = xi_ld32(self + (36));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)(t2, t1, 0x80808080u, 0u, 0u);
        t4 = in_ecx;
        ecx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664390u)) != xi_ld32(XI_PTR(unsigned char *, arg4) + (24)))
    {
        eax = arg4;
        edx = (XI_GLOBAL(uint32_t, 0x10664390u));
    }
    else
    {
        if (ebp == 2u)
        {
            esi = esi - 6u;
        }
        t5 = (uint32_t)(int16_t)arg3 + 0xau;
        t6 = (uint32_t)(int16_t)esi - 3u;
        *out_eax = arg4;
        *out_edx = t6;
        t7 = xi_ld32(self + (40));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)(t6, t5, 0x80808080u, 0u, 0u);
        t9 = in_ecx;
        t10 = in_edx;
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t11 = (YkWndPartyLeader1_fn_101cc330(eax, in_ecx, in_edx, &pnx_callee_eax), 0u);
    t12 = in_edx;
    if ((uint8_t)t11 != 0u)
    {
        edx = t12;
        esi = esi + 0x63u;
        edi = arg3 + 3u;
    }
    else
    {
        edx = t12;
        esi = esi + 0x63u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t13 = ((uint32_t (*)(void))(uintptr_t)0x10203130u)();
        t14 = in_edx;
        if (t13 == 0u)
        {
            edx = t14;
            edi = arg3 + 3u;
        }
        else
        {
            eax = t13;
            edx = t14;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) != xi_ld32(XI_PTR(unsigned char *, arg4) + (24)))
            {
                edi = arg3 + 3u;
            }
            else
            {
                t15 = (uint32_t)(int16_t)(arg3 + 3u);
                *out_edx = t15;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)((uint32_t)(int16_t)esi, t15, 0x80808080u, 0u, 0u);
                t16 = in_edx;
                edx = t16;
                esi = esi + 4u;
                edi = arg3 + 7u;
            }
        }
    }
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t17 = ((uint32_t (*)(void))(uintptr_t)0x10203190u)();
    if (t17 != 0u)
    {
        eax = t17;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == xi_ld32(XI_PTR(unsigned char *, arg4) + (24)))
        {
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)((uint32_t)(int16_t)esi, (uint32_t)(int16_t)edi, 0x80808080u, 0u, 0u);
        }
    }
    return;
}
