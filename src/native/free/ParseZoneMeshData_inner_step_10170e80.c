/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10170e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ParseZoneMeshData_inner_step_10170e80.h"

void ParseZoneMeshData_inner_step(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((arg_0x4 & 0xffff0000u) == 0xffff0000u)
    {
        t1 = xi_ld8(XI_PTR(unsigned char *, 0x10376de8u + (uint8_t)arg3));
        if ((int32_t)(uint32_t)((int32_t)(((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) - (uint32_t)((int32_t)((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) >> 0x1fu)) >> 1u) > 0)
        {
            edi = t1;
            edx = 0u;
            ebx = arg3;
L_10170ec2: ;
            t2 = ebx + edi + 9u;
            arg_0x4 = (uint32_t)(t2);
            if (!(edi & 1u))
            {
                ebx = ebx + 9u;
                edi = t2;
            }
            else
            {
                ebx = ebx + 9u;
                t3 = xi_ld32(XI_PTR(unsigned char *, arg4 + edx + (uint32_t)((int32_t)(((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) - (uint32_t)((int32_t)((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) >> 0x1fu)) >> 1u)));
                t4 = xi_ld32(XI_PTR(unsigned char *, arg4 + edx));
                xi_st32(XI_PTR(unsigned char *, arg4 + edx), (uint32_t)(t3));
                t5 = xi_ld32(XI_PTR(unsigned char *, arg4 + edx + (uint32_t)((int32_t)(((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) - (uint32_t)((int32_t)((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) >> 0x1fu)) >> 1u) + 4u));
                xi_st32(XI_PTR(unsigned char *, arg4 + edx + (uint32_t)((int32_t)(((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) - (uint32_t)((int32_t)((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) >> 0x1fu)) >> 1u)), (uint32_t)(t4));
                t6 = xi_ld32(XI_PTR(unsigned char *, arg4 + edx + 4u));
                xi_st32(XI_PTR(unsigned char *, arg4 + edx + 4u), (uint32_t)(t5));
                xi_st32(XI_PTR(unsigned char *, arg4 + edx + (uint32_t)((int32_t)(((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) - (uint32_t)((int32_t)((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) >> 0x1fu)) >> 1u) + 4u), (uint32_t)(t6));
                edi = arg_0x4;
            }
            if ((int32_t)(edx + 8u) < (int32_t)(uint32_t)((int32_t)(((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) - (uint32_t)((int32_t)((arg2 - 8u & 0xffffff00u) | (arg2 - 8u & 0xf0u)) >> 0x1fu)) >> 1u))
            {
                edx = edx + 8u;
                goto L_10170ec2;
            }
        }
    }
    return;
}
