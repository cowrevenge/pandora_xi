/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_y_10152e20.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_y(uint32_t edx, uint32_t edx_in, uint32_t *out_edx)
{
const uint32_t target = 0x10257860u;
    const uint32_t self   = 0x105785d8u;

    const uint32_t result = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(edx_in));

    /* The observed tail callee does not modify edx, so preserve the incoming value.
       If cow_fastcall leaves the callee's final edx in (*out_edx), this keeps that value. */
    *out_edx = edx_in;

    return result;
    return 0u;
}
