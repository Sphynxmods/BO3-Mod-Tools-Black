/*
*
* Copyright 2016 Activision Publishing, Inc.
*
* Licensed under the Apache License, Version 2.0 (the "License");
* you may not use this file except in compliance with the License.
* You may obtain a copy of the License at
*
*   http://www.apache.org/licenses/LICENSE-2.0
*
* Unless required by applicable law or agreed to in writing, software
* distributed under the License is distributed on an "AS IS" BASIS,
* WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
* See the License for the specific language governing permissions and
* limitations under the License.
*
*/

#pragma once

#if defined(_MSC_VER) && _MSC_VER >= 1938
#include <cstddef>
namespace stdext
{
	template <typename T>
	inline T* make_checked_array_iterator(T* Iterator, std::size_t)
	{
		return Iterator;
	}

	template <typename T>
	inline T* make_unchecked_array_iterator(T* Iterator)
	{
		return Iterator;
	}
}
#endif

#include <QtWidgets/QtWidgets>
#include <QtNetwork/QtNetwork>
#include <QtQml/QtQml>
#include "steam_api.h"
#include "dvar.h"

class mlMainWindow;
class mlExport2BinWidget;
