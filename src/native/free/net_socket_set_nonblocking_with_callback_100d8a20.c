/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_socket_set_nonblocking_with_callback_100d8a20.h"

void net_socket_set_nonblocking_with_callback(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x100d8a29u: eax = (*out_eax); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8a29;
    case 0x100d8a38u: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8a38;
    case 0x100d8a3cu: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8a3c;
    case 0x100d8a77u: in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8a77;
    case 0x100d8a7cu: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8a7c;
    case 0x100d8a81u: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8a81;
    case 0x100d8a8eu: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8a8e;
    case 0x100d8a8fu: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8a8f;
    default: break;
    }
E_100d8a20:
    if (arg1 != 0u)
    {
E_100d8a29:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
        *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0x32u);   /* kernel32.dll!WaitForSingleObject */
        eax = t2;
E_100d8a38:
        if (eax == 0u)
        {
E_100d8a3c:
            xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(arg3));
            xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(arg2));
            xi_st16(XI_PTR(unsigned char *, arg1) + (40), (uint16_t)(0x10u));
            xi_st8(XI_PTR(unsigned char *, arg1) + (42), (uint8_t)(0x80u));
            xi_st8(XI_PTR(unsigned char *, arg1) + (43), (uint8_t)(0x10u));
            xi_st16(XI_PTR(unsigned char *, arg1) + (44), (uint16_t)(0u));
            xi_st16(XI_PTR(unsigned char *, arg1) + (46), (uint16_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0x10u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0x46465849u));
            if (arg3 == 0u)
            {
                eax = arg3;
                edx = 0x10u;
            }
            else
            {
E_100d8a77:
                *out_eax = arg3;
                *out_edx = 0x10u;
                pnx_esp = pnx_sp0_src - 0x8u;
                t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg3), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1 + 0x20u), 0x10u);
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
E_100d8a7c:
                xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(eax));
            }
E_100d8a81:
            t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
            pnx_esp = pnx_sp0_src - 0x8u;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t5));   /* kernel32.dll!ReleaseMutex */
E_100d8a8e: ;
        }
    }
E_100d8a8f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
