/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_packet_encrypt_100e1820.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "blowfish_init_key_100dc710.h"

uint32_t net_packet_encrypt(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[4428];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4388;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4276), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(in_esi));
    if (arg1 == 0u)
    {
        edx = in_edx;
        edi = in_edi;
        goto L_100e1988;
    }
    if (arg3 <= 8u)
    {
        edx = in_edx;
        edi = in_edi;
        goto L_100e198f;
    }
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-4360), xi_ld32(pnx_sp0 + (-4288)));
    t1 = (MD5Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272)))), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4296), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-4300), (uint32_t)(arg1 + 0x1e8cu));
    xi_st32(pnx_sp0 + (-4304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    xi_st32(pnx_sp0 + (4288), xi_ld32(pnx_sp0 + (-4156)));
    t3 = (MD5Update((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272)), arg1 + 0x1e8cu, 0x14u, 0u, 0u, edi, (*out_edx), esi, &pnx_callee_edx), 0u);
    t4 = (*out_ecx);
    xi_st32(pnx_sp0 + (-4308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    xi_st32(pnx_sp0 + (4156), xi_ld32(pnx_sp0 + (-4160)));
    (MD5Final((uint32_t)(uintptr_t)(pnx_sp0 + (-4272)), edi, (*out_edx), esi, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t5 = xi_ld32(pnx_sp0 + (-4184));
    t6 = xi_ld32(pnx_sp0 + (-4180));
    t7 = xi_ld32(pnx_sp0 + (-4176));
    xi_st32(XI_PTR(unsigned char *, arg1) + (7820), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, arg1) + (7792), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, arg1) + (7824), (uint32_t)(t6));
    t8 = xi_ld32(pnx_sp0 + (-4172));
    xi_st32(XI_PTR(unsigned char *, arg1) + (7828), (uint32_t)(t7));
    xi_st32(XI_PTR(unsigned char *, arg1) + (7832), (uint32_t)(t8));
    if (arg3 + 0xcu == 0u)
    {
        ecx = t8;
        esi = 0u;
    }
    else
    {
        ecx = t8;
        esi = ((arg3 + 0xbu) >> 6u) * 0x40u + 0x40u;
    }
    xi_st32(pnx_sp0 + (-4292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (7816));
    xi_st32(XI_PTR(unsigned char *, arg2 + esi - 0xcu), (uint32_t)(t9));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    xi_st32(pnx_sp0 + (4160), xi_ld32(pnx_sp0 + (-4288)));
    t10 = (MD5Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272)))), 0u);
    xi_st32(pnx_sp0 + (-4296), (uint32_t)(esi - 0x10u));
    xi_st32(pnx_sp0 + (-4300), (uint32_t)(arg2 + 8u));
    xi_st32(pnx_sp0 + (-4304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    *out_ecx = esi - 0x10u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    xi_st32(pnx_sp0 + (4288), xi_ld32(pnx_sp0 + (-4156)));
    (MD5Update((uint32_t)(uintptr_t)(pnx_sp0 + (-4272)), arg2 + 8u, esi - 0x10u, 0u, 0u, edi, (*out_edx), esi, &pnx_callee_edx), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-4308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    xi_st32(pnx_sp0 + (4156), xi_ld32(pnx_sp0 + (-4160)));
    (MD5Final((uint32_t)(uintptr_t)(pnx_sp0 + (-4272)), edi, (*out_edx), esi, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t13 = xi_ld32(pnx_sp0 + (-4184));
    t14 = xi_ld32(pnx_sp0 + (-4180));
    xi_st32(XI_PTR(unsigned char *, arg2 + esi - 8u), (uint32_t)(t13));
    t15 = xi_ld32(pnx_sp0 + (-4176));
    xi_st32(XI_PTR(unsigned char *, arg2 + esi - 4u), (uint32_t)(t14));
    t16 = xi_ld32(pnx_sp0 + (-4172));
    xi_st32(XI_PTR(unsigned char *, arg2 + esi), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, arg2 + esi + 4u), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-4312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    xi_st32(pnx_sp0 + (4160), xi_ld32(pnx_sp0 + (-4308)));
    (MD5Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272)))), 0u);
    t17 = (*out_ecx);
    xi_st32(pnx_sp0 + (-4316), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-4320), (uint32_t)(arg1 + 0x1e60u));
    xi_st32(pnx_sp0 + (-4324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    *out_edx = arg1 + 0x1e60u;
    xi_st32(pnx_sp0 + (4308), xi_ld32(pnx_sp0 + (-4176)));
    t18 = (MD5Update((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272)), arg1 + 0x1e60u, 0x14u, 0u, 0u, edi, (*out_edx), esi, &pnx_callee_edx), 0u);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-4328), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    xi_st32(pnx_sp0 + (4176), xi_ld32(pnx_sp0 + (-4180)));
    (MD5Final((uint32_t)(uintptr_t)(pnx_sp0 + (-4272)), edi, (*out_edx), esi, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t20 = (*out_ecx);
    xi_st32(pnx_sp0 + (-4332), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-4336), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
    xi_st32(pnx_sp0 + (-4340), (uint32_t)(0x1048u));
    xi_st32(pnx_sp0 + (-4344), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
    xi_st32(pnx_sp0 + (4180), xi_ld32(pnx_sp0 + (-4328)));
    t21 = blowfish_init_key(t20, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168)), 0x1048u);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-4348), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-4352), (uint32_t)(arg2 + 8u));
    xi_st32(pnx_sp0 + (-4356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))));
    xi_st32(pnx_sp0 + (4328), xi_ld32(pnx_sp0 + (-4336)));
    pnx_gcall(0x100dca00u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4168))), (uint32_t)(uintptr_t)(arg2 + 8u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4168))), 0x1048u);
    t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (7792));
    xi_st32(XI_PTR(unsigned char *, arg2 + esi + 8u), (uint32_t)(t23));
    if (esi + 0xcu == 0u)
    {
        edx = t23;
        edi = xi_ld32(pnx_sp0 + (-4288));
        goto L_100e1988;
    }
    edx = t23;
    esi = esi + 0xcu;
    edi = xi_ld32(pnx_sp0 + (-4288));
    *out_ebx = xi_ld32(pnx_sp0 + (-4276));
    *out_esi = xi_ld32(pnx_sp0 + (-4284));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4280));
    *out_edx = edx;
    return esi;
L_100e1988: ;
L_100e198f: ;
    *out_edi = edi;
    *out_edx = edx;
    return arg3;
    return 0u;
}
